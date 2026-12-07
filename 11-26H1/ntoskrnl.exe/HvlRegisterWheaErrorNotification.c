/*
 * XREFs of HvlRegisterWheaErrorNotification
 * Callers:
 *     <none>
 * Callees:
 *     WheaRegisterInUsePageOfflineNotification
 */

NTSTATUS __stdcall HvlRegisterWheaErrorNotification(PHVL_WHEA_ERROR_NOTIFICATION Callback)
{
  NTSTATUS result; // eax

  if ( (HvlpFlags & 0x2000000) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)&HvlpWheaErrorNotificationCallback,
         (signed __int64)Callback,
         0LL) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = WheaRegisterInUsePageOfflineNotification(
             (PFN_IN_USE_PAGE_OFFLINE_NOTIFY)HvlWheaInUsePageOfflineNotificationCallback,
             0LL);
  if ( result < 0 )
  {
    _InterlockedExchange64((volatile __int64 *)&HvlpWheaErrorNotificationCallback, 0LL);
  }
  return result;
}
