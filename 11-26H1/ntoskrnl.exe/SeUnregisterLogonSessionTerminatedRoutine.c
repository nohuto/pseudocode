/*
 * XREFs of SeUnregisterLogonSessionTerminatedRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall SeUnregisterLogonSessionTerminatedRoutine(PSE_LOGON_SESSION_TERMINATED_ROUTINE CallbackRoutine)
{
  struct _KTHREAD *CurrentThread; // rax
  PSE_LOGON_SESSION_TERMINATED_ROUTINE *v4; // rbx
  PVOID *v5; // rcx
  PSE_LOGON_SESSION_TERMINATED_ROUTINE v6; // rax

  if ( !CallbackRoutine )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  v4 = (PSE_LOGON_SESSION_TERMINATED_ROUTINE *)SeFileSystemNotifyRoutinesHead;
  v5 = &SeFileSystemNotifyRoutinesHead;
  if ( SeFileSystemNotifyRoutinesHead )
  {
    while ( 1 )
    {
      v6 = *v4;
      if ( v4[1] == CallbackRoutine )
      {
        break;
      }
      v5 = (PVOID *)v4;
      v4 = (PSE_LOGON_SESSION_TERMINATED_ROUTINE *)*v4;
      if ( !v6 )
      {
        goto LABEL_6;
      }
    }
    *v5 = v6;
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(v4, 0);
    return 0;
  }
  else
  {
LABEL_6:
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegion();
    return STATUS_NOT_FOUND;
  }
}
