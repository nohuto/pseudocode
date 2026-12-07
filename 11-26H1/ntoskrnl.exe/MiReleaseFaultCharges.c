/*
 * XREFs of MiReleaseFaultCharges
 * Callers:
 *     MiFaultGetFileExtents
 *     MiResetVirtualMemory
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiReleaseFaultCharges(__int64 *BugCheckParameter2)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rbp
  BOOL v5; // r14d
  __int64 v6; // rdx
  KIRQL v7; // r15

  v1 = *BugCheckParameter2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*BugCheckParameter2 + 72));
  if ( (*(_DWORD *)(v1 + 56) & 0x20) == 0 && *(_QWORD *)(v1 + 64) && (*(_DWORD *)(v1 + 56) & 0x400) == 0 )
  {
    v3 = MiDecrementSubsections((ULONG_PTR)BugCheckParameter2, (__int64)BugCheckParameter2, 2);
  }
  --*(_QWORD *)(v1 + 40);
  if ( v3 )
  {
    v4 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v1 + 60) & 0x3FF));
  }
  LOBYTE(v6) = v7;
  MiCheckControlArea(v1, v6);
  if ( v3 )
  {
    MiReturnCrossPartitionSectionCharges(v4, v5, v3);
  }
}
