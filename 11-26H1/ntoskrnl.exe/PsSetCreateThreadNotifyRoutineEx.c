/*
 * XREFs of PsSetCreateThreadNotifyRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     MmVerifyCallbackFunctionCheckFlags
 *     PspSetCreateThreadNotifyRoutine
 */

NTSTATUS PsSetCreateThreadNotifyRoutineEx(PSCREATETHREADNOTIFYTYPE NotifyType, PVOID NotifyInformation)
{
  unsigned int v4; // ebx

  if ( NotifyType )
  {
    if ( NotifyType != PsCreateThreadNotifySubsystems )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v4 = 2;
  }
  else
  {
    v4 = 1;
  }
  if ( (unsigned int)MmVerifyCallbackFunctionCheckFlags((unsigned __int64)NotifyInformation, 32) )
  {
    return PspSetCreateThreadNotifyRoutine((__int64)NotifyInformation, v4);
  }
  else
  {
    return STATUS_ACCESS_DENIED;
  }
}
