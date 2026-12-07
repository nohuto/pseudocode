/*
 * XREFs of PspDeleteCpuAndMemoryPartitionContext
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspGetCpuAndMemoryPartitionContext
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PspDeleteCpuAndMemoryPartitionContext(void *a1, void *a2)
{
  LONG_PTR result; // rax

  if ( a1 )
  {
    result = ObfDereferenceObjectWithTag(a1, 'rCsP');
  }
  if ( a2 )
  {
    return ObfDereferenceObjectWithTag(a2, 'rCsP');
  }
  return result;
}
