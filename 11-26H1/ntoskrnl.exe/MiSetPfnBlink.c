/*
 * XREFs of MiSetPfnBlink
 * Callers:
 *     MiManageUltraSpacePageTable
 *     MiSimpleInsertPage
 *     MiSwapNumaStandbyPage
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromBadList
 *     MiUnlinkSingleBatchPage
 * Callees:
 *     <none>
 */

void __fastcall MiSetPfnBlink(__int64 a1, __int64 a2, int a3)
{
  signed __int64 v3; // r9
  signed __int64 v5; // rax
  signed __int64 v6; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( a3 )
  {
    *(_QWORD *)(a1 + 24) = a2 ^ (a2 ^ v3) & 0xFFFFFF0000000000uLL;
  }
  else
  {
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), a2 ^ (v3 ^ a2) & 0xFFFFFF0000000000uLL, v3);
    if ( v3 != v5 )
    {
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(a1 + 24),
               a2 ^ (v5 ^ a2) & 0xFFFFFF0000000000uLL,
               v5);
      }
      while ( v6 != v5 );
    }
  }
}
