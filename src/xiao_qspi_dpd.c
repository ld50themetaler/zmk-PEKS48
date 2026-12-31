#include <zephyr/device.h>
#include <zephyr/init.h>
#include <zephyr/pm/device.h>

#if IS_ENABLED(CONFIG_PM_DEVICE) && DT_NODE_HAS_STATUS(DT_NODELABEL(p25q16h), okay)
static int xiao_qspi_dpd_init(void) {
    const struct device *qspi_dev = DEVICE_DT_GET(DT_NODELABEL(p25q16h));
    if (device_is_ready(qspi_dev)) {
        (void)pm_device_action_run(qspi_dev, PM_DEVICE_ACTION_SUSPEND);
    }
    return 0;
}

SYS_INIT(xiao_qspi_dpd_init, APPLICATION, CONFIG_APPLICATION_INIT_PRIORITY);
#endif
