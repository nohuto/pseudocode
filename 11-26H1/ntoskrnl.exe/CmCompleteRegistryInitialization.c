/*
 * XREFs of CmCompleteRegistryInitialization
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     CmpCmdInit
 *     CmpCreateRegistryThread
 *     CmpInitializeSystemHivesLoad
 *     CmpLockRegistryExclusive
 *     CmpUnlockRegistry
 *     EtwInitialize
 *     ExNotifyPlatformBinaryExecuted
 *     ExpRefreshSystemTime
 *     IopCopyBootLogRegistryToFile
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PnpBootPhaseComplete
 *     PoClearTransitionMarker
 *     PoInitHiberServices
 *     PopAcquireRwLockExclusive
 *     PopCancelIgnoreBatteryStatusChange
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     PsBootPhaseComplete
 *     PsGetCurrentServerSiloGlobals
 *     RtlLockBootStatusData
 *     ZwClose
 */

__int64 __fastcall CmCompleteRegistryInitialization(__int16 a1)
{
  char v2; // bl
  bool v4; // bl
  __int64 v5; // rdx
  int RegistryThread; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  memset(&Event, 0, sizeof(Event));
  Handle = 0LL;
  v2 = a1 == 1;
  if ( !_InterlockedExchange(&CmFirstTime, 0) )
  {
    return 3221225506LL;
  }
  EtwInitialize(3u, 0LL);
  CmCompleteInitMachineConfig((__int64)&IopAutoReboot);
  if ( !CmNtSkipRegistryInit )
  {
    CmpInitializeSystemHivesLoad();
  }
  CmpLockRegistryExclusive();
  CmpCmdInit(v2);
  CmpUnlockRegistry();
  if ( a1 != 1 && !CmNtSkipRegistryInit )
  {
    CmpLoadingSystemHivesActive = 1;
    v4 = CmpInitRmLogOnLoad || CmpForceSynchronousMachineHiveLoad;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    RegistryThread = CmpCreateRegistryThread(
                       (__int64)&Handle,
                       v5,
                       (__int64)CmpFinishSystemHivesLoad,
                       (unsigned __int64)&Event & -(__int64)v4);
    if ( RegistryThread < 0 )
    {
      KeBugCheckEx(0x74u, 2uLL, 3uLL, 3uLL, RegistryThread);
    }
    if ( v4 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( !CmFastBoot )
  {
    ExpRefreshSystemTime();
    PsBootPhaseComplete(v8, v7, v9);
  }
  RtlLockBootStatusData(0LL);
  PnpBootPhaseComplete(v11, v10);
  PoInitHiberServices();
  PoClearTransitionMarker();
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
  byte_140F10E14 = 1;
  PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
  PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
  PopCancelIgnoreBatteryStatusChange();
  v12 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 128);
  *(_QWORD *)(v12 + 8) = 1LL;
  ExNotifyPlatformBinaryExecuted(v12, v13, v14, v15);
  byte_140E68240 = 1;
  if ( a1 != 1 )
  {
    IopCopyBootLogRegistryToFile();
  }
  return 0LL;
}
