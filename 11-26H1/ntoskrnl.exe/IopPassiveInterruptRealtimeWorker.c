/*
 * XREFs of IopPassiveInterruptRealtimeWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeRemoveQueueEx
 */

void __fastcall __noreturn IopPassiveInterruptRealtimeWorker(PKQUEUE Queue)
{
  PLIST_ENTRY EntryArray; // [rsp+48h] [rbp+10h] BYREF

  while ( 1 )
  {
    do
    {
      EntryArray = 0LL;
      KeRemoveQueueEx(Queue, 0, 0, 0LL, &EntryArray, 1u);
    }
    while ( EntryArray == (PLIST_ENTRY)128 );
    guard_dispatch_icall_no_overrides((__int64)EntryArray[1].Blink);
  }
}
