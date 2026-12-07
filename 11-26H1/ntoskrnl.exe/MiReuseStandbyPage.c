/*
 * XREFs of MiReuseStandbyPage
 * Callers:
 *     MiHandlePartitionCachedFault
 *     MiLockPartitionCachedPage
 *     MiSwapNumaStandbyPage
 *     MiTradePageMarkedPoisoned
 *     MiTradePageMarkedTransition
 * Callees:
 *     MiClearPfnReuseFields
 *     MiMakeDemandZeroPte
 *     MiRestoreTransitionPte
 *     MiUnlinkPageFromListEx
 */

_BOOL8 __fastcall MiReuseStandbyPage(ULONG_PTR a1)
{
  char v2; // di
  __int64 v3; // rax
  unsigned __int64 DemandZeroPte; // rax

  v2 = MiUnlinkPageFromListEx(a1, 4);
  MiRestoreTransitionPte(a1);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  MiClearPfnReuseFields(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    DemandZeroPte = v3 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  *(_QWORD *)(a1 + 16) = DemandZeroPte;
  *(_QWORD *)a1 = 0LL;
  return (v2 & 3) == 0;
}
