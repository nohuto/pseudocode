/*
 * XREFs of IntpAllocateProcessorContext
 * Callers:
 *     IntPartCreate
 * Callees:
 *     ExAllocatePool2
 *     IntPartCriticalFailure
 *     IntPartGetProcessorEfficiencyClass
 *     KeQueryActiveProcessorCountEx
 *     qsort
 */

_BYTE *__fastcall IntpAllocateProcessorContext(unsigned __int16 a1, _BYTE *a2)
{
  ULONG ActiveProcessorCount; // eax
  _BYTE *Pool2; // rdi
  size_t v5; // rbp
  unsigned __int8 i; // si
  __int64 v7; // rbx
  _PROCESSOR_NUMBER v9; // [rsp+50h] [rbp+8h] BYREF

  v9.Group = a1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
  if ( ActiveProcessorCount - 1 > 0xFD )
  {
    IntPartCriticalFailure(0x1001uLL, ActiveProcessorCount);
  }
  *a2 = ActiveProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned __int8)ActiveProcessorCount, 'PIeK');
  if ( Pool2 )
  {
    v5 = (unsigned __int8)*a2;
    for ( i = 0; i < (unsigned __int8)v5; Pool2[2 * v7 + 1] = IntPartGetProcessorEfficiencyClass(&v9) )
    {
      v9 = 0;
      v7 = i;
      v9.Number = i;
      Pool2[2 * i] = i;
      ++i;
    }
    qsort(Pool2, v5, 2uLL, IntpProcessorCompareEfficiencyClass);
  }
  return Pool2;
}
