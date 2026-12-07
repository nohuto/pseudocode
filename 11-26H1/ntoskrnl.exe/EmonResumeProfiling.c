/*
 * XREFs of EmonResumeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     EmonResumeProfilingInternal
 */

__int64 EmonResumeProfiling()
{
  unsigned int Number; // ebx
  __int64 result; // rax

  Number = KeGetPcr()->Prcb.Number;
  result = EmonResumeProfilingInternal(0, Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonResumeProfilingInternal(1, Number);
  }
  return result;
}
