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
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v3; // rsi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  struct _KTHREAD *v7; // rax
  struct _KTHREAD *v8; // rsi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  signed __int64 *v16; // rdi
  signed __int64 v17; // rax
  signed __int64 v18; // r8
  signed __int64 v19; // rtt
  __int64 v20; // rax
  signed __int64 *v21; // rdi
  signed __int64 v22; // rax
  signed __int64 v23; // r8
  signed __int64 v24; // rtt
  _QWORD *v25; // rcx
  ULONG v27; // r9d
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
    v3 = (struct _KTHREAD *)(*(_QWORD *)(RegHandle + 40) + 664LL);
    v4 = (AutoBoost *)KeAbPreAcquire(v3, 0LL);
    v6 = v4;
    if ( _interlockedbittestandset64(&v3->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v3, v4, v3);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v5);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 672LL) = KeGetCurrentThread();
  }
  v7 = KeGetCurrentThread();
  --v7->KernelApcDisable;
  v8 = (struct _KTHREAD *)(*(_QWORD *)(RegHandle + 32) + 664LL);
  v9 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
  v11 = v9;
  if ( _interlockedbittestandset64(&v8->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v9, v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 672LL) = KeGetCurrentThread();
  v12 = *(_QWORD *)RegHandle;
  if ( *(_QWORD *)(*(_QWORD *)RegHandle + 8LL) != RegHandle
    || (v13 = *(_QWORD **)(RegHandle + 8), *v13 != RegHandle)
    || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13,
                    v14 = *(_QWORD *)(RegHandle + 16),
                    *(_QWORD *)(v14 + 8) != RegHandle + 16)
    || (v15 = *(_QWORD **)(RegHandle + 24), *v15 != RegHandle + 16) )
  {
    __fastfail(3u);
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 672LL) = 0LL;
  v16 = (signed __int64 *)(*(_QWORD *)(RegHandle + 32) + 664LL);
  _m_prefetchw(v16);
  v17 = *v16;
  v18 = *v16 - 16;
  if ( (unsigned __int64)*v16 >> 4 <= 1 )
  {
    v18 = 0LL;
  }
  if ( (v17 & 2) != 0 || (v19 = *v16, v19 != _InterlockedCompareExchange64(v16, v18, v17)) )
  {
    ExfReleasePushLock(v16);
  }
  KeAbPostRelease((ULONG_PTR)v16);
  KeLeaveCriticalRegion();
  v20 = *(_QWORD *)(RegHandle + 40);
  if ( v20 )
  {
    *(_QWORD *)(v20 + 672) = 0LL;
    v21 = (signed __int64 *)(*(_QWORD *)(RegHandle + 40) + 664LL);
    _m_prefetchw(v21);
    v22 = *v21;
    v23 = *v21 - 16;
    if ( (unsigned __int64)*v21 >> 4 <= 1 )
    {
      v23 = 0LL;
    }
    if ( (v22 & 2) != 0 || (v24 = *v21, v24 != _InterlockedCompareExchange64(v21, v23, v22)) )
    {
      ExfReleasePushLock(v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
    KeLeaveCriticalRegion();
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
  {
    v27 = 0;
    if ( *(_QWORD *)(RegHandle + 32) != -40LL )
    {
      UserData.Ptr = *(_QWORD *)(RegHandle + 32) + 40LL;
      v27 = 1;
      *(_QWORD *)&UserData.Size = 16LL;
    }
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS, 0LL, v27, &UserData);
  }
  EtwpUnreferenceGuidEntry(*(_QWORD **)(RegHandle + 32));
  v25 = *(_QWORD **)(RegHandle + 40);
  if ( v25 )
  {
    EtwpUnreferenceGuidEntry(v25);
  }
  EtwpReleaseProviderTraitsReference(RegHandle);
  ExFreePoolWithTag((PVOID)RegHandle, 0);
  return 0;
}
