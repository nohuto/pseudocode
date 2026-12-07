/*
 * XREFs of KiInitializeThreadCycleTable
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 *     KeGetProcessorNodeNumber
 *     KeGetThreadWorkloadClassCount
 */

__int64 __fastcall KiInitializeThreadCycleTable(__int64 a1)
{
  int ThreadWorkloadClassCount; // eax
  PVOID v3; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  ExtendedParameters.PreferredNode = (unsigned __int16)KeGetProcessorNodeNumber(a1);
  ThreadWorkloadClassCount = KeGetThreadWorkloadClassCount();
  v3 = ExAllocatePool3(
         POOL_FLAG_NON_PAGED,
         (unsigned int)(112 * ThreadWorkloadClassCount),
         'cTeK',
         &ExtendedParameters,
         1u);
  if ( !v3 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(a1 + 34608) = v3;
  return 0LL;
}
