/*
 * XREFs of MiCopyFilePage
 * Callers:
 *     MiIssueHardFaultIo
 *     MiTransferFileExtent
 * Callees:
 *     KeCopyPageNoOverride
 *     MiGetPteFromCopyList
 *     MiGetPteMappingSet
 *     MiPersistVa
 *     MiReturnPteMappingSet
 */

struct _KPRCB *__fastcall MiCopyFilePage(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 PteFromCopyList; // rdi
  __int64 v7; // rbx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  MiGetPteMappingSet(0LL, 2LL, &v9);
  PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v9, a1, a2);
  v7 = (__int64)(PteFromCopyList << 25) >> 16;
  KeCopyPageNoOverride(v7, v7 + 4096, 1LL);
  if ( a3 )
  {
    MiPersistVa((void *)v7);
  }
  *(_QWORD *)PteFromCopyList = 0LL;
  *(_QWORD *)(PteFromCopyList + 8) = 0LL;
  return MiReturnPteMappingSet((__int64)&v9);
}
