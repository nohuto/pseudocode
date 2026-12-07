/*
 * XREFs of ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 *     ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall HandleLLHookMsg(struct tagTHREADINFO *a1, struct tagSMS *a2)
{
  __int64 *v2; // rbx
  struct tagSMS *v3; // r12
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r15
  __int64 v9; // r9
  char v10; // r13
  char v11; // r12
  __int64 UserSessionState; // rax
  __int128 *v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21; // r14
  int v22; // ebx
  __int64 v23; // rax
  __int64 v25; // [rsp+40h] [rbp-69h]
  char v26; // [rsp+50h] [rbp-59h]
  __int64 v28; // [rsp+58h] [rbp-51h]
  int v29; // [rsp+60h] [rbp-49h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v31; // [rsp+78h] [rbp-31h] BYREF
  __int128 v32; // [rsp+88h] [rbp-21h]
  _QWORD v33[2]; // [rsp+98h] [rbp-11h] BYREF
  int v34; // [rsp+A8h] [rbp-1h]
  __int64 v35; // [rsp+ACh] [rbp+3h]
  int v36; // [rsp+B4h] [rbp+Bh]
  __int64 v37; // [rsp+B8h] [rbp+Fh]

  v2 = (__int64 *)*((_QWORD *)a2 + 12);
  v3 = a2;
  v5 = v2[2];
  v29 = *(_DWORD *)(*v2 + 48);
  v31 = 0LL;
  v32 = 0LL;
  if ( v29 == 13 )
  {
    InputTraceLogging::Keyboard::ProcessLowLevelHook();
    if ( v5 )
    {
      v6 = *((_QWORD *)a1 + 57);
      v31 = *(_OWORD *)v5;
      *(_QWORD *)&v32 = *(_QWORD *)(v5 + 16);
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v6) )
      {
        DWORD2(v31) |= 2u;
      }
    }
  }
  else
  {
    InputTraceLogging::Mouse::HandleLowLevelHook();
    if ( v5 )
    {
      v7 = *((_QWORD *)a1 + 57);
      v31 = *(_OWORD *)v5;
      v32 = *(_OWORD *)(v5 + 16);
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v7) )
      {
        HIDWORD(v31) |= 2u;
      }
    }
  }
  v8 = *v2;
  Win32HM_LockIntoThread<0>((__int64)a1, *v2, BugCheckParameter3);
  v10 = 1;
  if ( (*(_DWORD *)(v8 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v26,
        *(void **)(UserSessionState + 70528),
        4u,
        5u,
        0xAu,
        (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
        v29);
    }
    v3 = a2;
  }
  if ( (*((_DWORD *)v3 + 21) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3923);
  }
  LLHookDispatchUIPIState::Guard::Guard((__int64)v33, (__int64)&v31);
  LLHookDispatchUIPIState::LoadFromHookMsg((__int64)a1 + 1600, (__int64)v2);
  v13 = &v31;
  if ( !v5 )
  {
    v13 = (__int128 *)v2[2];
  }
  v14 = xxxCallHook2(v8, *((unsigned int *)v2 + 2), *((_QWORD *)v3 + 11), (__int64)v13, 0);
  v17 = v33[0];
  v18 = v14;
  v28 = v14;
  *(_QWORD *)v33[0] = v33[1];
  *(_DWORD *)(v17 + 8) = v34;
  v19 = v33[0];
  *(_QWORD *)(v33[0] + 12LL) = v35;
  *(_DWORD *)(v19 + 20) = v36;
  v20 = v33[0];
  *(_QWORD *)(v33[0] + 24LL) = v37;
  if ( (*((_DWORD *)v3 + 21) & 0x20004) == 0x20004 && (*(_DWORD *)(v8 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_DWORD *)(v8 + 48);
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v15, v16);
      LODWORD(v25) = v22;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v21,
        *(void **)(v23 + 70528),
        4u,
        5u,
        0xBu,
        (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
        v25);
      v18 = v28;
    }
    DeBoostHook((struct tagHOOK *)v8, v20, v15, v16);
  }
  if ( (*((_DWORD *)v3 + 21) & 5) == 0 && v5 )
  {
    *(_OWORD *)v5 = v31;
    if ( v29 == 13 )
    {
      *(_QWORD *)(v5 + 16) = v32;
    }
    else
    {
      *(_OWORD *)(v5 + 16) = v32;
    }
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  return v18;
}
