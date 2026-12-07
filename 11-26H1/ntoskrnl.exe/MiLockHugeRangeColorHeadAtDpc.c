/*
 * XREFs of MiLockHugeRangeColorHeadAtDpc
 * Callers:
 *     MiCanBeginHugeIoPageAccessor
 *     MiHugeRangeFreeToZero
 *     MiMarkHugePfnBad
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiStopHugePageAccessor
 * Callees:
 *     KeYieldProcessorEx
 *     MiComputeHugeRangeColorHeadAtDpc
 */

volatile signed __int32 *__fastcall MiLockHugeRangeColorHeadAtDpc(__int64 *a1)
{
  volatile signed __int32 *v1; // rbx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = (volatile signed __int32 *)MiComputeHugeRangeColorHeadAtDpc(a1);
  v3 = 0;
  while ( _interlockedbittestandset64(v1, 3uLL) )
  {
    do
    {
      KeYieldProcessorEx(&v3);
    }
    while ( (*(_QWORD *)v1 & 8) != 0 );
  }
  return v1;
}
