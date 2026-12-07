/*
 * XREFs of EmonPauseProfiling
 * Callers:
 *     <none>
 * Callees:
 *     EmonPauseProfilingInternal
 */

__int64 EmonPauseProfiling()
{
  unsigned int Number; // ebx
  __int64 result; // rax

  Number = KeGetPcr()->Prcb.Number;
  result = EmonPauseProfilingInternal(0, Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonPauseProfilingInternal(1, Number);
  }
  return result;
}
