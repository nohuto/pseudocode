/*
 * XREFs of WdtpBarkWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 */

LONG __fastcall WdtpBarkWorkerThread(_KEVENT *a1)
{
  guard_dispatch_icall_no_overrides((__int64)&a1[5].Header.WaitListHead.Blink + 5);
  return KeSetEvent(a1 + 4, 0, 0);
}
