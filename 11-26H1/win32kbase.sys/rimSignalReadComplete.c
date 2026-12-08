/*
 * XREFs of rimSignalReadComplete
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?ReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 *     ?SkipReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@@Z
 *     RIMIsInputSuppressed
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

void __fastcall rimSignalReadComplete(struct RawInputManagerObject *a1, struct RIMDEV *a2, struct _IO_STATUS_BLOCK *a3)
{
  _DWORD *v4; // rdi
  struct _IO_STATUS_BLOCK *v5; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // r15
  unsigned __int64 *v10; // rbx
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rdx
  char v18; // r15
  __int64 v19; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  char v24; // r13
  __int64 v25; // rax
  char v26; // di
  __int64 v27; // rbx
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  char v30; // r14
  char v31; // di
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 MatchingChangeStamp; // [rsp+28h] [rbp-70h]
  NTSTATUS updated; // [rsp+B8h] [rbp+20h]

  v4 = (_DWORD *)((char *)a2 + 184);
  v5 = a3;
  v9 = 0;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2) && (*v4 & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
    {
      v9 = WPP_GLOBAL_Control->Level >= 4u;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = *((_QWORD *)a2 + 2);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v26,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        a2,
        v27);
    }
    InputTraceLogging::RIM::DropInput((__int64)a2, 5);
    *((_BYTE *)a1 + 776) = 1;
  }
  else if ( *((_BYTE *)a1 + 776) )
  {
    InputTraceLogging::RIM::SkipReadComplete(a1, a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = *((_QWORD *)a2 + 2);
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v33 + 20504),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        a2,
        v32);
    }
  }
  else
  {
    v10 = (unsigned __int64 *)(W32GetUserSessionState(v8, v7) + 80);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v10, 0);
    v10[1] = (unsigned __int64)KeGetCurrentThread();
    v11 = 1;
    *((LARGE_INTEGER *)a1 + 113) = KeQueryPerformanceCounter(0LL);
    *((_DWORD *)a1 + 228) = 1;
    if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 168) && !*(_BYTE *)(W32GetUserSessionState(v15, v14) + 162) )
    {
      *(_BYTE *)(W32GetUserSessionState(v15, v14) + 162) = 1;
      v36 = W32GetUserSessionState(v35, v34);
      KeSetTimer(*(PKTIMER *)(v36 + 168), (LARGE_INTEGER)-50000000LL, 0LL);
    }
    v16 = W32GetUserSessionState(v15, v14);
    *(_QWORD *)(v16 + 88) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 80), 0);
    KeLeaveCriticalRegion();
    if ( (*v4 & 0x80u) != 0 && *(_DWORD *)(*((_QWORD *)a2 + 60) + 24LL) != 7 )
    {
      updated = ZwUpdateWnfStateData(&WNF_TOPE_INP_POINTER_DEVICE_ACTIVITY, 0LL, 0, 0LL, 0LL, 0, 0);
      if ( updated < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v23 = WPP_GLOBAL_Control->Flags[0];
          if ( (v23 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            v9 = 1;
          }
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = W32GetUserSessionState(v23, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v9,
            v24,
            *(void **)(v25 + 20504),
            4u,
            1u,
            0xBu,
            (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
            updated);
        }
        v5 = a3;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v18,
        *(void **)(v19 + 20504),
        4u,
        MatchingChangeStamp,
        0xCu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
    }
    InputTraceLogging::RIM::ReadComplete(a1, a2, v5);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *((_QWORD *)a2 + 284) = *((_QWORD *)a2 + 285);
    *((_QWORD *)a2 + 287) = *((_QWORD *)a2 + 288);
    *((LARGE_INTEGER *)a2 + 286) = PerformanceCounter;
    InputTraceLogging::TelemetryDebug::RIM::ReadComplete(PerformanceCounter.QuadPart, v21, v22);
    *((_DWORD *)a2 + 43) |= 8u;
    ZwSetEvent(*((HANDLE *)a1 + 105), 0LL);
    ZwClose(*((HANDLE *)a1 + 105));
    *((_QWORD *)a1 + 105) = 0LL;
  }
}
