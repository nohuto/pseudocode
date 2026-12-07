/*
 * XREFs of PoUnregisterPowerSettingCallback
 * Callers:
 *     PopModernStandbyNotificationInit
 *     SSHSupportUnregisterPowerSettingCallback
 *     TtmCleanupCurrentSession
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PopUnregisterPowerSettingCallback
 */

NTSTATUS __stdcall PoUnregisterPowerSettingCallback(PVOID Handle)
{
  NTSTATUS v3; // edi

  if ( !Handle || *((_DWORD *)Handle + 4) != 1952797520 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ExAcquireFastMutex(&PopSettingLock);
  if ( *((_BYTE *)Handle + 33) || *((_BYTE *)Handle + 32) || *(PVOID *)Handle == Handle )
  {
    v3 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v3 = 0;
    if ( *((_QWORD *)Handle + 3) )
    {
      if ( *((struct _KTHREAD **)Handle + 3) == KeGetCurrentThread() )
      {
        *((_BYTE *)Handle + 32) = 1;
        goto LABEL_9;
      }
      *((_BYTE *)Handle + 33) = 1;
      while ( *((_QWORD *)Handle + 3) )
      {
        KeReleaseGuardedMutex(&PopSettingLock);
        KeWaitForSingleObject(&PopPowerSettingCallbackReturned, Executive, 0, 0, 0LL);
        KeResetEvent(&PopPowerSettingCallbackReturned);
        ExAcquireFastMutex(&PopSettingLock);
      }
      *((_BYTE *)Handle + 33) = 0;
    }
    PopUnregisterPowerSettingCallback((__int64 *)Handle);
  }
LABEL_9:
  KeReleaseGuardedMutex(&PopSettingLock);
  return v3;
}
