/*
 * XREFs of EtwUnregister
 * Callers:
 *     BapdpRecordIumStatus
 *     BapdRecordFirmwareBootStats
 *     BapdWriteEtwEvents
 *     CarCleanup
 *     DbgkCaptureLiveDump
 *     DbgkpStartSystemErrorHandler
 *     DifEtwUnregisterWrapper
 *     EtwpCoverageSamplerStop
 *     HvlPhase2Initialize
 *     McGenEventUnregister_EtwUnregister
 *     ObpShutdownTraceLoggingProvider
 *     PerfDiagInitialize
 *     PsDispatchIumService
 *     PsShutdownSystem
 *     SshpUninitialize
 *     VrpRegistryUnload
 *     VslpIumInitializeTelemetry
 *     WmipGECleanup
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpReleaseProviderTraitsReference
 *     EtwpUnreferenceGuidEntry
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall EtwUnregister(REGHANDLE RegHandle)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rsi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  struct _KTHREAD *v8; // rax
  unsigned __int64 *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  struct _LIST_ENTRY *v17; // rdi
  signed __int64 Flink; // rax
  signed __int64 v19; // r8
  struct _LIST_ENTRY *v20; // rtt
  __int64 v21; // rax
  struct _LIST_ENTRY *v22; // rdi
  signed __int64 v23; // rax
  signed __int64 v24; // r8
  struct _LIST_ENTRY *v25; // rtt
  _QWORD *v26; // rcx
  ULONG v28; // r9d
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF

  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( (*(_BYTE *)(RegHandle + 98) & 1) == 0 )
  {
    KeBugCheckEx(0x11Du, 4uLL, RegHandle, 1uLL, 0LL);
  }
  if ( *(_QWORD *)(RegHandle + 40) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = (unsigned __int64 *)(*(_QWORD *)(RegHandle + 40) + 664LL);
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v1);
    v7 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 672LL) = KeGetCurrentThread();
  }
  v8 = KeGetCurrentThread();
  --v8->KernelApcDisable;
  v9 = (unsigned __int64 *)(*(_QWORD *)(RegHandle + 32) + 664LL);
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, v1);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 672LL) = KeGetCurrentThread();
  v13 = *(_QWORD *)RegHandle;
  if ( *(_QWORD *)(*(_QWORD *)RegHandle + 8LL) != RegHandle
    || (v14 = *(_QWORD **)(RegHandle + 8), *v14 != RegHandle)
    || (*v14 = v13, *(_QWORD *)(v13 + 8) = v14,
                    v15 = *(_QWORD *)(RegHandle + 16),
                    *(_QWORD *)(v15 + 8) != RegHandle + 16)
    || (v16 = *(_QWORD **)(RegHandle + 24), *v16 != RegHandle + 16) )
  {
    __fastfail(3u);
  }
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 672LL) = 0LL;
  v17 = (struct _LIST_ENTRY *)(*(_QWORD *)(RegHandle + 32) + 664LL);
  _m_prefetchw(v17);
  Flink = (signed __int64)v17->Flink;
  v19 = (signed __int64)&v17->Flink[-1];
  if ( (unsigned __int64)v17->Flink >> 4 <= 1 )
  {
    v19 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v20 = v17->Flink,
        v20 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v17, v19, Flink)) )
  {
    ExfReleasePushLock(v17);
  }
  KeAbPostRelease((ULONG_PTR)v17);
  KeLeaveCriticalRegion();
  v21 = *(_QWORD *)(RegHandle + 40);
  if ( v21 )
  {
    *(_QWORD *)(v21 + 672) = 0LL;
    v22 = (struct _LIST_ENTRY *)(*(_QWORD *)(RegHandle + 40) + 664LL);
    _m_prefetchw(v22);
    v23 = (signed __int64)v22->Flink;
    v24 = (signed __int64)&v22->Flink[-1];
    if ( (unsigned __int64)v22->Flink >> 4 <= 1 )
    {
      v24 = 0LL;
    }
    if ( (v23 & 2) != 0
      || (v25 = v22->Flink,
          v25 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v22, v24, v23)) )
    {
      ExfReleasePushLock(v22);
    }
    KeAbPostRelease((ULONG_PTR)v22);
    KeLeaveCriticalRegion();
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
  {
    v28 = 0;
    if ( *(_QWORD *)(RegHandle + 32) != -40LL )
    {
      UserData.Ptr = *(_QWORD *)(RegHandle + 32) + 40LL;
      v28 = 1;
      *(_QWORD *)&UserData.Size = 16LL;
    }
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS, 0LL, v28, &UserData);
  }
  EtwpUnreferenceGuidEntry(*(_QWORD **)(RegHandle + 32));
  v26 = *(_QWORD **)(RegHandle + 40);
  if ( v26 )
  {
    EtwpUnreferenceGuidEntry(v26);
  }
  EtwpReleaseProviderTraitsReference(RegHandle);
  ExFreePoolWithTag((PVOID)RegHandle, 0);
  return 0;
}
