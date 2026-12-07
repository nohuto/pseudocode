/*
 * XREFs of Amd64ResumeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64ResumeProfilingInternal
 */

__int64 Amd64ResumeProfiling()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  Amd64ResumeProfilingInternal(0, Number);
  Amd64ResumeProfilingInternal(100, Number);
  return Amd64ResumeProfilingInternal(101, Number);
}
