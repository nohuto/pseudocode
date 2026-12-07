/*
 * XREFs of NtMITDispatchCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtMITDispatchCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  int v4; // r14d
  __int64 v5; // rbx
  unsigned __int64 *v6; // rsi
  unsigned int CurrentThreadId; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // di
  __int64 UserSessionState; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  HANDLE v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  void **v19; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  char v24; // dl
  __int64 v26; // r9
  __int64 v27; // r8
  void *v28; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+40h] [rbp-38h]
  void **v30; // [rsp+90h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19944);
  v6 = (unsigned __int64 *)(v5 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 8), 0);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  LODWORD(v5) = *(_DWORD *)(v5 + 40);
  v8 = CurrentThreadId;
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  if ( v8 != (_DWORD)v5 )
  {
    UserSetLastError(5);
    return 0LL;
  }
  v11 = WPP_GLOBAL_Control;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v9) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v10) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v10) = 0;
  }
  if ( (_BYTE)v9 || (_BYTE)v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xDu,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  UserSessionState = W32GetUserSessionState(v11, v9, v10);
  v14 = *(_QWORD *)(UserSessionState + 20384);
  if ( v4 == 0x80000000 )
  {
    if ( v3 >= *(_DWORD *)(v14 + 2568) )
    {
      LODWORD(v30) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3718);
      v26 = *(unsigned int *)(v14 + 2568);
      v27 = v3;
    }
    else
    {
      v15 = v14 + 40LL * v3;
      v16 = *(HANDLE *)(v15 + 24);
      if ( v16 )
      {
        LODWORD(v28) = v3;
        if ( IOCPDispatcher::SetupIOCPForDispatcherHandle(
               v14,
               *(void **)(v15 + 24),
               *(void **)(v15 + 8),
               0x80000000,
               v28) == v16 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v30, "HandleSensorDispatcherSignal", 0LL);
          (*(void (__fastcall **)(_QWORD, _QWORD))(v15 + 32))(*(_QWORD *)(v15 + 16), *(_QWORD *)(v15 + 40));
          v19 = v30;
          if ( v30 )
          {
            CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v17);
            if ( CurrentThreadWin32Thread )
            {
              v23 = *CurrentThreadWin32Thread;
            }
            else
            {
              v23 = 0LL;
            }
            *(_QWORD *)(v23 + 376) = v19[6];
            InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v30, v21, v22);
          }
        }
        else
        {
          IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v15 + 8));
        }
        goto LABEL_18;
      }
      LODWORD(v30) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3736);
      v26 = 0LL;
      v27 = v15 + 8;
    }
    LODWORD(v29) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v27, v26, 0LL, 0LL, 0LL, 0LL, v29);
  }
  else if ( v4 == -2147483647 )
  {
    IOCPDispatcher::HandleThreadDispatcherSignal(*(IOCPDispatcher **)(UserSessionState + 20384), v3);
  }
  else
  {
    LODWORD(v29) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v4, v3, 0LL, 0LL, 0LL, 0LL, v29);
  }
LABEL_18:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v24 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xEu,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  return 0LL;
}
