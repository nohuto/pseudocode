/*
 * XREFs of WheaInitialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGetPrmInterface
 *     IoWMIRegistrationControl
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetPrcb
 *     KeLeaveCriticalRegion
 *     memset_0
 *     RtlFindExportedRoutineByName
 *     WheaInitializeRegChangeNotify
 *     WheapCallErrorSourceInitialize
 *     WheapCheckForAndReportErrorsFromPreviousSession
 *     WheapCreatePerProcessorInfo
 *     WheapGetModuleInfo
 *     WheapInitializeErrorSourceTable
 *     WheapInitializeEventing
 *     WheapInitWnfCallbacks
 *     WheapLoadPolicy
 *     WheapLogInitEvent
 *     WheapQueryPshedForErrorSources
 */

__int64 __fastcall WheaInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  __int64 v4; // r13
  int v5; // eax
  int PerProcessorInfo; // eax
  int v7; // eax
  unsigned int *v8; // rbx
  unsigned int j; // r14d
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v16; // rax
  volatile unsigned __int8 *v17; // rdx
  AutoBoost *v18; // rbx
  unsigned int v19; // r14d
  int v20; // eax
  unsigned int v21; // ebx
  __int64 Prcb; // rax
  __int64 i; // rbx
  int v24; // eax
  __int64 v35; // rbx
  int v36; // r12d
  bool v37; // zf
  int v38; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-30h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-30h]
  _QWORD v42[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v44; // [rsp+98h] [rbp+48h] BYREF
  PVOID Address; // [rsp+A0h] [rbp+50h] BYREF
  PVOID BaseOfImage; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a2;
  Address = 0LL;
  v4 = a1;
  v42[0] = 0LL;
  v44 = 0;
  if ( a2 )
  {
    BaseOfImage = 0LL;
    PshedWriteVendorDefinedRtn = 0LL;
    PshedReadVendorDefinedRtn = 0LL;
    if ( (int)WheapGetModuleInfo(a1, &BaseOfImage, a3) >= 0 )
    {
      PshedWriteVendorDefinedRtn = (__int64)RtlFindExportedRoutineByName(BaseOfImage, "PshedWriteVendorDefined");
      PshedReadVendorDefinedRtn = (__int64)RtlFindExportedRoutineByName(BaseOfImage, "PshedReadVendorDefined");
    }
    qword_140EFEB98 = (__int64)&WheapPrevErrList;
    WheapPrevErrList = (__int64)&WheapPrevErrList;
    v12 = PshedInitialize(v4, (__int64)v42);
    if ( v12 < 0 )
    {
      KeBugCheckEx(0x122u, 3uLL, v12, 0LL, 0LL);
    }
    memset_0(&WheapWorkQueue, 0, 0x88uLL);
    qword_140EFEBA8 = (__int64)&WheapWorkQueue;
    qword_140EFEBD8 = (__int64)WheapWorkQueueDpcRoutine;
    WheapWorkQueue = (__int64)&WheapWorkQueue;
    qword_140EFEC10 = (__int64)WheapWorkQueueWorkerRoutine;
    qword_140EFEC20 = (__int64)WheapProcessWorkQueueItem;
    qword_140EFEBB0 = 0LL;
    dword_140EFEBC0 = 275;
    qword_140EFEBE0 = (__int64)&WheapWorkQueue;
    qword_140EFEBF8 = 0LL;
    qword_140EFEBD0 = 0LL;
    qword_140EFEC18 = (__int64)&WheapWorkQueue;
    qword_140EFEC00 = 0LL;
    WheapInitWnfCallbacks();
    v13 = WheapQueryPshedForErrorSources(&v44, &Address);
    if ( v13 < 0 )
    {
      KeBugCheckEx(0x122u, 5uLL, v13, v3, 0LL);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL, 0LL, v14);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&WheapConfigTableLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&WheapConfigTableLock, v16, (struct _KTHREAD *)&WheapConfigTableLock);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v17) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v18 + 33), v17, 1);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    v19 = v44;
    v20 = WheapInitializeErrorSourceTable(v44, (unsigned int *)Address);
    if ( v20 < 0 )
    {
      KeBugCheckEx(0x122u, 7uLL, v20, 0LL, 0LL);
    }
    PshedFreeMemory(Address);
    v21 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        Prcb = KeGetPrcb(v21++);
        **(_DWORD **)(Prcb + 35936) = v19;
        *(_QWORD *)(*(_QWORD *)(Prcb + 35936) + 16LL) = &WheapWorkQueue;
        *(_QWORD *)(*(_QWORD *)(Prcb + 35936) + 8LL) = &WheapErrorSourceTable;
      }
      while ( v21 < (unsigned int)KeNumberProcessors_0 );
      v4 = a1;
    }
    for ( i = qword_140EEF4B8; (__int64 *)i != &qword_140EEF4B8; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 104) == 7 )
      {
        *(_DWORD *)(i + 108) = 2;
        v24 = WheapCallErrorSourceInitialize(i, v3);
        if ( v24 < 0 )
        {
          BugCheckParameter4 = *(int *)(i + 104);
          *(_DWORD *)(i + 108) = 1;
          KeBugCheckEx(0x122u, 6uLL, v24, v3, BugCheckParameter4);
        }
      }
    }
    if ( KeGetCurrentPrcb()->CpuVendor == 1 )
    {
      _RAX = 0x80000000LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 0x80000008 )
      {
        _RAX = 2147483656LL;
        __asm { cpuid }
        if ( (_RBX & 1) != 0 )
        {
          WheapClearPoisonSupported = 1;
        }
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v4 + 240) + 2648LL) & 4) == 0 && PshedIsSystemWheaEnabled() )
    {
      WheapCheckForAndReportErrorsFromPreviousSession();
    }
    v35 = qword_140EEF4B8;
    v36 = 1;
    while ( (__int64 *)v35 != &qword_140EEF4B8 )
    {
      v37 = *(_DWORD *)(v35 + 104) == 7;
      *(_DWORD *)(v35 + 124) = v36;
      if ( !v37 && !*(_BYTE *)(v35 + 88) && *(_DWORD *)(v35 + 108) == 1 )
      {
        *(_DWORD *)(v35 + 108) = 2;
        v38 = WheapCallErrorSourceInitialize(v35, v3);
        if ( v38 < 0 )
        {
          BugCheckParameter4a = *(int *)(v35 + 104);
          *(_DWORD *)(v35 + 108) = 1;
          KeBugCheckEx(0x122u, 6uLL, v38, v3, BugCheckParameter4a);
        }
      }
      v35 = *(_QWORD *)v35;
      ++v36;
    }
    if ( (int)ExGetPrmInterface(1, (__int64)&WheapPrmInterface) >= 0 )
    {
      WheapPrmInitialized = 1;
    }
    WheapLogInitEvent();
    *(_QWORD *)&WheapDispatchPtr.Type = WheaWmiDispatch;
    IoWMIRegistrationControl(&WheapDispatchPtr, 0x80000001);
    WheaInitializeRegChangeNotify();
    WheapInitializationComplete = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapConfigTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&WheapConfigTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    WheapStatus = 0LL;
    dword_140EFEC38 = 0;
    WheapErrorRecordId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    WheapLoadPolicy();
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 240) + 132LL) & 2) == 0 )
    {
      WheapPreviousSessionFailure = 1;
    }
    v5 = PshedInitialize(v4, (__int64)v42);
    if ( v5 < 0 )
    {
      KeBugCheckEx(0x122u, 3uLL, v5, 0LL, 0LL);
    }
    PerProcessorInfo = WheapCreatePerProcessorInfo();
    if ( PerProcessorInfo < 0 )
    {
      KeBugCheckEx(0x122u, 4uLL, PerProcessorInfo, 0LL, 0LL);
    }
    v7 = WheapQueryPshedForErrorSources(&v44, &Address);
    if ( v7 < 0 )
    {
      KeBugCheckEx(0x122u, 5uLL, v7, 0LL, 0LL);
    }
    WheapErrorSourceTable = 1279410516LL;
    stru_140EEF4C8.Header.WaitListHead.Blink = &stru_140EEF4C8.Header.WaitListHead;
    qword_140EEF4C0 = (__int64)&qword_140EEF4B8;
    qword_140EEF4B8 = (__int64)&qword_140EEF4B8;
    stru_140EEF4C8.Header.WaitListHead.Flink = &stru_140EEF4C8.Header.WaitListHead;
    dword_140EEF4B0 = 1;
    LOWORD(stru_140EEF4C8.Header.Lock) = 1;
    stru_140EEF4C8.Header.Size = 6;
    stru_140EEF4C8.Header.SignalState = 1;
    WheapInitializeEventing();
    v8 = (unsigned int *)Address;
    for ( j = 0; j < v44; ++j )
    {
      v10 = guard_dispatch_icall_no_overrides(0LL, v8, 0LL);
      if ( v10 < 0 )
      {
        KeBugCheckEx(0x122u, 6uLL, v10, 0LL, (int)v8[2]);
      }
      v11 = *v8;
      v8[3] = 2;
      v8 = (unsigned int *)((char *)v8 + v11);
    }
    PshedFreeMemory(Address);
  }
  return 0LL;
}
