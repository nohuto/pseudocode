/*
 * XREFs of MiReAcquireCommitFailWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeForceResumeProcess
 *     ObfDereferenceObjectWithTag
 *     PsTerminateProcess
 */

LONG_PTR __fastcall MiReAcquireCommitFailWorker(_KPROCESS *Object)
{
  PsTerminateProcess(Object, 0xC000012D);
  KeForceResumeProcess(Object);
  return ObfDereferenceObjectWithTag(Object, 'rPmM');
}
