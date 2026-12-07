/*
 * XREFs of PopDiagSleepStudyInitialize
 * Callers:
 *     PopDiagInitialize
 * Callees:
 *     EtwRegister
 */

NTSTATUS PopDiagSleepStudyInitialize()
{
  NTSTATUS result; // eax

  if ( PopDiagSleepStudyHandleRegistered )
  {
    return STATUS_ALREADY_REGISTERED;
  }
  result = EtwRegister(
             &SLEEPSTUDY_ETW_PROVIDER,
             PopDiagTraceControlCallback,
             &PopDiagSleepStudyHandle,
             &PopDiagSleepStudyHandle);
  if ( result >= 0 )
  {
    PopDiagSleepStudyHandleRegistered = 1;
  }
  return result;
}
