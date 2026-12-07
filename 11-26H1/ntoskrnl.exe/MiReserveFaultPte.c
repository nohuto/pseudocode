/*
 * XREFs of MiReserveFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlFindClearBitsAndSet
 */

__int64 MiReserveFaultPte()
{
  KIRQL v0; // di
  __int64 ClearBitsAndSet; // rbx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 16LL;
  BitMapHeader.Buffer = (unsigned int *)byte_140E36394;
  v0 = ExAcquireSpinLockExclusive(&dword_140E36390);
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, 1u, 0);
  if ( v0 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36390);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36390, v0);
  }
  if ( (_DWORD)ClearBitsAndSet == -1 )
  {
    return 0LL;
  }
  else
  {
    return qword_140E36388 + 8 * ClearBitsAndSet;
  }
}
