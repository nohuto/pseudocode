/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14003B0C0
 * Callers:
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
