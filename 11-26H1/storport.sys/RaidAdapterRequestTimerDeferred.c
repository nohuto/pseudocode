/*
 * XREFs of RaidAdapterRequestTimerDeferred
 * Callers:
 *     StorPortNotification
 * Callees:
 *     RaidQueueDeferredItem
 */

char __fastcall RaidAdapterRequestTimerDeferred(__int64 a1, __int64 a2, int a3)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1216), 134684676, 134684677) != 134684677
    || a1 == -1200 )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1232) = 1;
    *(_QWORD *)(a1 + 1240) = a2;
    *(_DWORD *)(a1 + 1248) = a3;
    RaidQueueDeferredItem((char *)(a1 + 1072), (_SLIST_ENTRY *)(a1 + 1200));
    return 1;
  }
}
