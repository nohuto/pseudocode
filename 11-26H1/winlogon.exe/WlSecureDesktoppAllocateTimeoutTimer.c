/*
 * XREFs of WlSecureDesktoppAllocateTimeoutTimer
 * Callers:
 *     WlSecureDesktopiStartup
 * Callees:
 *     <none>
 */

NTSTATUS WlSecureDesktoppAllocateTimeoutTimer()
{
  NTSTATUS result; // eax

  result = STATUS_UNSUCCESSFUL;
  if ( !Timer )
  {
    return TpAllocTimer(&Timer, WlSecureDesktoppTimeoutTimerCallback, 0LL, 0LL);
  }
  return result;
}
