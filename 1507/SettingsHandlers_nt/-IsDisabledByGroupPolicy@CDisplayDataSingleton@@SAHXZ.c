/*
 * XREFs of ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C
 * Callers:
 *     ?GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCC10 (-GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCF10 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6B50 (-get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6BC0 (-get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6C50 (-get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6CE0 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6E70 (-get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F00 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7080 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8C70 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 CDisplayDataSingleton::IsDisabledByGroupPolicy(void)
{
  return SHRestricted(REST_NODISPLAYCPL) != 0;
}
