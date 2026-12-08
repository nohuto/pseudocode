/*
 * XREFs of IopWaitAndAcquireFileObjectLock
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateAndGetWriteParameters
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     IopWaitForLockAlertable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegionThread
 *     KeSetEventBoostPriorityEx
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopWaitAndAcquireFileObjectLock(
        volatile signed __int32 *SiloContext,
        void *a2,
        char a3,
        AutoBoost *a4,
        _BYTE *a5)
{
  char v7; // r15
  struct _KTHREAD *v9; // rbp
  NTSTATUS v10; // esi
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v13[9]; // [rsp+30h] [rbp-48h] BYREF
  int Priority; // [rsp+80h] [rbp+8h] BYREF

  v7 = (char)a2;
  _InterlockedIncrement(SiloContext + 28);
  v9 = (struct _KTHREAD *)(SiloContext + 32);
  do
  {
    if ( !*((_DWORD *)SiloContext + 29) && !_InterlockedExchange(SiloContext + 29, 1) )
    {
      if ( a4 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(a4, a2);
        }
        else
        {
          *((_BYTE *)a4 + 10) = 1;
        }
      }
      PsReferenceSiloContext((PVOID)SiloContext);
      _InterlockedDecrement(SiloContext + 28);
      return 0;
    }
    if ( a4 )
    {
      KeAbPreWait(a4, (struct AutoBoost::_AB_THREAD_ENTRY *)a2);
    }
    v10 = IopWaitForLockAlertable(v9, v7, a3);
    if ( a4 )
    {
      a4 = (AutoBoost *)KeAbPreAcquire((__int64)v9, (__int64)a4, 0LL, v11);
    }
  }
  while ( v10 >= 0 );
  _InterlockedDecrement(SiloContext + 28);
  if ( !*((_DWORD *)SiloContext + 29) && *((_DWORD *)SiloContext + 28) )
  {
    Priority = KeGetCurrentThread()->Priority;
    KeSetEventBoostPriorityEx((__int64)v9, v13, &Priority, v9, 0, 1);
  }
  if ( a4 )
  {
    KeAbPostReleaseEx(v9, (unsigned __int64)a4);
  }
  *a5 = 1;
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v10;
}
