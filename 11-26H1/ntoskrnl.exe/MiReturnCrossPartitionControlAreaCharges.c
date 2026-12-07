/*
 * XREFs of MiReturnCrossPartitionControlAreaCharges
 * Callers:
 *     MiDeleteVad
 *     MiMapViewOfImageSection
 *     MiUnloadSystemImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementSubsectionViewCount
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiReturnCrossPartitionControlAreaCharges(__int64 a1)
{
  LONG *v1; // rbx
  BOOL v3; // r14d
  KIRQL v4; // bp
  unsigned __int64 v5; // rdi

  v1 = (LONG *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 64) != 0LL;
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v5 = MiDecrementSubsectionViewCount(a1 + 128, 12);
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v4);
  }
  if ( v5 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF)), v3, v5);
  }
}
