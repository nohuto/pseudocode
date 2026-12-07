/*
 * XREFs of RtlpTerminateCurrentProcess
 * Callers:
 *     RtlAssert
 * Callees:
 *     PsTerminateProcess
 */

__int64 RtlpTerminateCurrentProcess()
{
  return PsTerminateProcess(KeGetCurrentThread()->ApcState.Process, 3221225473LL);
}
