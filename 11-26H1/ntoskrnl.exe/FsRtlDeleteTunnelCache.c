/*
 * XREFs of FsRtlDeleteTunnelCache
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 */

void __stdcall FsRtlDeleteTunnelCache(TUNNEL *Cache)
{
  LIST_ENTRY *p_TimerQueue; // rbx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v4; // rsi
  struct _LIST_ENTRY **p_Blink; // rcx

  if ( TunnelMaxEntries )
  {
    p_TimerQueue = &Cache->TimerQueue;
    Cache->Cache = 0LL;
    Cache->NumEntries = 0;
    Flink = Cache->TimerQueue.Flink;
    if ( Flink != &Cache->TimerQueue )
    {
      do
      {
        v4 = Flink->Flink;
        p_Blink = &Flink[-2].Blink;
        if ( ((__int64)Flink[2].Flink & 1) != 0 )
        {
          ExFreePoolWithTag(p_Blink, 0);
        }
        else
        {
          ExFreeToPagedLookasideList(&TunnelLookasideList, p_Blink);
        }
        Flink = v4;
      }
      while ( v4 != p_TimerQueue );
    }
    Cache->TimerQueue.Blink = p_TimerQueue;
    p_TimerQueue->Flink = p_TimerQueue;
  }
}
