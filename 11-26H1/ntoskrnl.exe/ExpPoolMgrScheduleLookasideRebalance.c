/*
 * XREFs of ExpPoolMgrScheduleLookasideRebalance
 * Callers:
 *     ExHeapLookasideRebalance
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall ExpPoolMgrScheduleLookasideRebalance(__int64 a1)
{
  int v1; // r9d
  __int64 i; // rcx
  __int64 v4; // rax

  v1 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v4 = 3 * i;
    v1 += *(_DWORD *)(a1 + 8 * v4 + 32);
  }
  if ( v1 )
  {
    _m_prefetchw((const void *)a1);
    if ( (_InterlockedOr((volatile signed __int32 *)a1, 2u) & 2) == 0 )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 80), DelayedWorkQueue);
    }
  }
}
