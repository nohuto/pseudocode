/*
 * XREFs of RaidAdjustDeferredQueueDepth
 * Callers:
 *     RaidInitializeDeferredQueue
 * Callees:
 *     RaidLogAllocationFailure
 */

__int64 __fastcall RaidAdjustDeferredQueueDepth(_SLIST_HEADER *a1)
{
  unsigned int i; // edi
  int Alignment_low; // ecx
  SIZE_T v4; // rbp
  void *Region; // rsi
  _SLIST_ENTRY *Pool2; // rax

  if ( LOWORD(a1->Alignment) >= 0xAu )
  {
    return 0LL;
  }
  for ( i = 0; ; ++i )
  {
    Alignment_low = LOWORD(a1->Alignment);
    if ( i >= 10 - Alignment_low )
    {
      LOWORD(a1->Alignment) = i + Alignment_low;
      return 0LL;
    }
    v4 = *((unsigned __int16 *)&a1->HeaderX64 + 1);
    Region = (void *)a1[2].Region;
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'fDaR');
    if ( !Pool2 )
    {
      break;
    }
    LODWORD(Pool2[1].Next) = 134684675;
    ExpInterlockedPushEntrySList(a1 + 5, Pool2);
  }
  if ( Region )
  {
    RaidLogAllocationFailure(Region, 64LL, v4, 1715757394, 0x80000000);
  }
  LOWORD(a1->Alignment) += i;
  return 3221225495LL;
}
