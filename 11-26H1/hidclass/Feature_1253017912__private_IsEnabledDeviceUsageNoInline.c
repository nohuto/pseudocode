/*
 * XREFs of Feature_1253017912__private_IsEnabledDeviceUsageNoInline @ 0x18002288C
 * Callers:
 *     CheckReportPowerEvent @ 0x180003CC0 (CheckReportPowerEvent.c)
 * Callees:
 *     Feature_1253017912__private_IsEnabledFallback @ 0x1800228C8 (Feature_1253017912__private_IsEnabledFallback.c)
 */

__int64 Feature_1253017912__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceObjectExtension & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceObjectExtension & 1;
  else
    return Feature_1253017912__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceObjectExtension), 3LL);
}
