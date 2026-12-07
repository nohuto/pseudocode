/*
 * XREFs of MiRemoveSystemCacheReferences
 * Callers:
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiRemoveViewsFromSection
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiRemoveSystemCacheReferences(unsigned __int64 *BugCheckParameter2, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rax
  unsigned __int64 v8; // rdi

  v2 = *BugCheckParameter2;
  v5 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*BugCheckParameter2 + 60) & 0x3FF));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*BugCheckParameter2 + 72));
  v7 = MiRemoveViewsFromSection((ULONG_PTR)BugCheckParameter2, a2, 2);
  --*(_QWORD *)(v2 + 40);
  --*(_DWORD *)(v2 + 88);
  v8 = v7;
  MiCheckControlArea(v2, v6);
  if ( v8 )
  {
    MiReturnCrossPartitionSectionCharges(v5, 1, v8);
  }
}
