/*
 * XREFs of MiReplacePartitionIdBitmap
 * Callers:
 *     MiExpandPartitionIds
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiReplacePartitionIdBitmap(RTL_BITMAP *a1)
{
  KIRQL v2; // al
  PRTL_BITMAP v3; // rdx
  PRTL_BITMAP v4; // rdi

  v2 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  v3 = qword_140E2EF68;
  v4 = 0LL;
  qword_140E2EF68 = a1;
  if ( v3 != (PRTL_BITMAP)&dword_140E2EF70 )
  {
    v4 = v3;
  }
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v2);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
