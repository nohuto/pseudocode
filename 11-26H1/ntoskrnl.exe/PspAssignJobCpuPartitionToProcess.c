/*
 * XREFs of PspAssignJobCpuPartitionToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspAssignCpuPartitionsToProcess
 */

__int64 __fastcall PspAssignJobCpuPartitionToProcess(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *(__int64 **)(a1 + 2056) )
  {
    return 0LL;
  }
  v5 = *a2;
  result = PspAssignCpuPartitionsToProcess(a1, (__int64)&v5, 1u, 1);
  if ( (int)result >= 0 )
  {
    ObfReferenceObjectWithTag(a2, 'sPsP');
    *(_QWORD *)(a1 + 2056) = a2;
    return 0LL;
  }
  return result;
}
