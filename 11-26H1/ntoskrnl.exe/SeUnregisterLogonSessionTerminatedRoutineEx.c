/*
 * XREFs of SeUnregisterLogonSessionTerminatedRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

NTSTATUS SeUnregisterLogonSessionTerminatedRoutineEx(
        PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX CallbackRoutine,
        PVOID Context)
{
  struct _KTHREAD *CurrentThread; // rax
  PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX v6; // rbx
  PVOID *v7; // rdx

  if ( !CallbackRoutine )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  v6 = (PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX)SeFileSystemNotifyRoutinesExHead;
  v7 = &SeFileSystemNotifyRoutinesExHead;
  if ( !SeFileSystemNotifyRoutinesExHead )
  {
    goto LABEL_9;
  }
  do
  {
    if ( *((PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX *)v6 + 1) == CallbackRoutine && *((PVOID *)v6 + 2) == Context )
    {
      break;
    }
    v7 = (PVOID *)v6;
    v6 = *(PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX *)v6;
  }
  while ( v6 );
  if ( v6 )
  {
    *v7 = *(PVOID *)v6;
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(v6, 0);
    return 0;
  }
  else
  {
LABEL_9:
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegion();
    return STATUS_NOT_FOUND;
  }
}
