/*
 * XREFs of VfRlrsKeInjectStatusAlerted
 * Callers:
 *     VerifierKeDelayExecutionThread
 *     VerifierKeWaitForMultipleObjects
 *     VerifierKeWaitForSingleObject
 * Callees:
 *     VfFaultsInjectResourceFailure
 *     VfUtilIsLocalSystem
 */

_BOOL8 __fastcall VfRlrsKeInjectStatusAlerted(char a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  struct _KPROCESS *Process; // rbx

  if ( a1
    && (CurrentThread = KeGetCurrentThread(), PsInitialSystemProcess)
    && (Process = CurrentThread->ApcState.Process, Process != PsInitialSystemProcess)
    && Process != PsIdleProcess
    && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return (unsigned int)VfUtilIsLocalSystem(Process) == 0;
  }
  else
  {
    return 0LL;
  }
}
