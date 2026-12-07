/*
 * XREFs of MmCanFileBeTruncated
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCanFileBeTruncatedInternal
 */

BOOLEAN __stdcall MmCanFileBeTruncated(PSECTION_OBJECT_POINTERS SectionPointer, PLARGE_INTEGER NewFileSize)
{
  LONGLONG QuadPart; // rax
  __int64 CanFileBeTruncatedInternal; // rax
  LONG *v5; // rcx
  KIRQL OldIrql; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v7; // [rsp+48h] [rbp+10h] BYREF

  OldIrql = 0;
  v7 = 0LL;
  if ( NewFileSize )
  {
    QuadPart = NewFileSize->QuadPart;
    NewFileSize = (PLARGE_INTEGER)&v7;
    v7 = QuadPart;
  }
  CanFileBeTruncatedInternal = MiCanFileBeTruncatedInternal(
                                 (__int64 *)SectionPointer,
                                 (unsigned __int64 *)&NewFileSize->QuadPart,
                                 0,
                                 0,
                                 &OldIrql);
  if ( OldIrql == 17 )
  {
    return 0;
  }
  if ( CanFileBeTruncatedInternal )
  {
    v5 = (LONG *)(CanFileBeTruncatedInternal + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, OldIrql);
    }
  }
  return 1;
}
