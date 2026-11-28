/*
 * XREFs of Feature_2879807807__private_IsEnabledDeviceUsageNoInline @ 0x140012A34
 * Callers:
 *     GetInterfaceList @ 0x14001107C (GetInterfaceList.c)
 * Callees:
 *     Feature_2879807807__private_IsEnabledFallback @ 0x140012A70 (Feature_2879807807__private_IsEnabledFallback.c)
 */

__int64 Feature_2879807807__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 1;
  else
    return Feature_2879807807__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink), 3LL);
}
