/*
 * XREFs of Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x140013844
 * Callers:
 *     SetPdoIdle @ 0x140007710 (SetPdoIdle.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 * Callees:
 *     Feature_UHSSRI01__private_IsEnabledFallback @ 0x140013880 (Feature_UHSSRI01__private_IsEnabledFallback.c)
 */

__int64 Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink & 1;
  else
    return Feature_UHSSRI01__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink), 3LL);
}
