/*
 * XREFs of UserKSTWait
 * Callers:
 *     NtKSTWait
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?UserKSTWait@KST@InputTraceLogging@@SAXXZ
 *     ?WakeKST@KST@InputTraceLogging@@SAXJW4WaitCompletionPacketPurpose@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 UserKSTWait()
{
  char v0; // di
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // esi
  char v7; // r15
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  NTSTATUS v13; // ebx
  int ApcContext; // r14d
  __int64 v15; // rdx
  __int64 v16; // r8
  IOCPDispatcher *v17; // rcx
  void **v18; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rbx
  char v31; // dl
  char v33; // bl
  char v34; // r14
  char v35; // si
  char v36; // r14
  ULONG v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // [rsp+40h] [rbp-30h]
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-20h] BYREF
  ULONG NumEntriesRemoved; // [rsp+B8h] [rbp+48h] BYREF
  void **v43; // [rsp+C0h] [rbp+50h] BYREF

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xFu,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  InputTraceLogging::KST::UserKSTWait();
  v6 = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  v7 = 1;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    NumEntriesRemoved = 0;
    v9 = *(_QWORD *)(UserSessionState + 20392);
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v33 = 0;
      }
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v39 + 70512),
          2u,
          2u,
          0x1Au,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
      }
      v13 = STATUS_THREAD_IS_TERMINATING;
    }
    else
    {
      v13 = ZwRemoveIoCompletionEx(*(HANDLE *)(v9 + 2904), &IoCompletionInformation, 1u, &NumEntriesRemoved, 0LL, 1u);
    }
    ApcContext = (int)IoCompletionInformation.ApcContext;
    InputTraceLogging::KST::WakeKST(v13, (int)IoCompletionInformation.ApcContext, v11, v12);
    if ( v13 < 0 )
    {
      break;
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v43, "HandleKSTThreadSignal", 0LL);
    if ( v13 != STATUS_ALERTED )
    {
      if ( SLODWORD(IoCompletionInformation.ApcContext) >= 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 247);
      }
      v17 = *(IOCPDispatcher **)(W32GetUserSessionState(v4, v3, v5) + 20392);
      if ( ApcContext == 0x80000000 )
      {
        IOCPDispatcher::HandleSensorDispatcherSignal(v17, (unsigned int)IoCompletionInformation.KeyContext);
      }
      else if ( ApcContext == -2147483647 )
      {
        IOCPDispatcher::HandleThreadDispatcherSignal(v17, (unsigned int)IoCompletionInformation.KeyContext);
        v27 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20392);
        if ( LODWORD(IoCompletionInformation.KeyContext) < *(_DWORD *)(v27 + 2896)
          && (v29 = 32LL * LODWORD(IoCompletionInformation.KeyContext), *(_QWORD *)(v29 + v27 + 2584)) )
        {
          v30 = *(_QWORD *)(v29 + v27 + 2576);
        }
        else
        {
          v30 = 0LL;
        }
        v4 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 3096);
        if ( v30 == *(_QWORD *)(v4 + 48) )
        {
          v7 = 0;
          v6 = 0;
        }
        else
        {
          v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 3096);
          if ( v30 == *(_QWORD *)(v4 + 56) )
          {
            v7 = 0;
            v6 = 2;
          }
        }
      }
      else
      {
        LODWORD(v40) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"win32kbase.sys",
          400LL,
          ApcContext,
          LODWORD(IoCompletionInformation.KeyContext),
          0LL,
          0LL,
          0LL,
          0LL,
          v40);
      }
    }
    v18 = v43;
    if ( v43 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v4, v3);
      if ( CurrentThreadWin32Thread )
      {
        v22 = *CurrentThreadWin32Thread;
      }
      else
      {
        v22 = 0LL;
      }
      *(_QWORD *)(v22 + 376) = v18[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v43, v20, v21);
    }
    if ( !v7 )
    {
      goto LABEL_31;
    }
  }
  if ( v13 == STATUS_THREAD_IS_TERMINATING )
  {
    v6 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v35 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      LODWORD(v40) = v13;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v38 + 70512),
        2u,
        2u,
        0x10u,
        &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids,
        v40);
    }
    v6 = 1;
  }
  v37 = RtlNtStatusToDosError(v13);
  UserSetLastError(v37);
LABEL_31:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v31 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v31 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  return v6;
}
