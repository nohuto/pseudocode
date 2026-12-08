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
  char v9; // r13
  char v10; // r12
  __int64 UserSessionState; // rax
  __int128 *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  char v18; // r14
  int v19; // ebx
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp-69h]
  char v23; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h]
  int v26; // [rsp+60h] [rbp-49h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v28; // [rsp+78h] [rbp-31h] BYREF
  __int128 v29; // [rsp+88h] [rbp-21h]
  _QWORD v30[2]; // [rsp+98h] [rbp-11h] BYREF
  int v31; // [rsp+A8h] [rbp-1h]
  __int64 v32; // [rsp+ACh] [rbp+3h]
  int v33; // [rsp+B4h] [rbp+Bh]
  __int64 v34; // [rsp+B8h] [rbp+Fh]

  v2 = (__int64 *)*((_QWORD *)a2 + 12);
  v3 = a2;
  v5 = v2[2];
  v26 = *(_DWORD *)(*v2 + 48);
  v28 = 0LL;
  v29 = 0LL;
  if ( v26 == 13 )
  {
    InputTraceLogging::Keyboard::ProcessLowLevelHook();
    if ( v5 )
    {
      v6 = *((_QWORD *)a1 + 57);
      v28 = *(_OWORD *)v5;
      *(_QWORD *)&v29 = *(_QWORD *)(v5 + 16);
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v6) )
      {
        DWORD2(v28) |= 2u;
      }
    }
  }
  else
  {
    InputTraceLogging::Mouse::HandleLowLevelHook();
    if ( v5 )
    {
      v7 = *((_QWORD *)a1 + 57);
      v28 = *(_OWORD *)v5;
      v29 = *(_OWORD *)(v5 + 16);
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v7) )
      {
        HIDWORD(v28) |= 2u;
      }
    }
  }
  v8 = *v2;
  Win32HM_LockIntoThread<0>((__int64)a1, *v2, BugCheckParameter3);
  v9 = 1;
  if ( (*(_DWORD *)(v8 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v23,
        *(void **)(UserSessionState + 70528),
        4u,
        5u,
        0xAu,
        (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
        v26);
    }
    v3 = a2;
  }
  if ( (*((_DWORD *)v3 + 21) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3923);
  }
  LLHookDispatchUIPIState::Guard::Guard((__int64)v30, (__int64)&v28);
  LLHookDispatchUIPIState::LoadFromHookMsg((__int64)a1 + 1600, (__int64)v2);
  v12 = &v28;
  if ( !v5 )
  {
    v12 = (__int128 *)v2[2];
  }
  v13 = xxxCallHook2(v8, *((unsigned int *)v2 + 2), *((_QWORD *)v3 + 11), (__int64)v12, 0);
  v14 = v30[0];
  v15 = v13;
  v25 = v13;
  *(_QWORD *)v30[0] = v30[1];
  *(_DWORD *)(v14 + 8) = v31;
  v16 = v30[0];
  *(_QWORD *)(v30[0] + 12LL) = v32;
  *(_DWORD *)(v16 + 20) = v33;
  v17 = v30[0];
  *(_QWORD *)(v30[0] + 24LL) = v34;
  if ( (*((_DWORD *)v3 + 21) & 0x20004) == 0x20004 && (*(_DWORD *)(v8 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(_DWORD *)(v8 + 48);
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      LODWORD(v22) = v19;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v18,
        *(void **)(v20 + 70528),
        4u,
        5u,
        0xBu,
        (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
        v22);
      v15 = v25;
    }
    DeBoostHook((struct tagHOOK *)v8);
  }
  if ( (*((_DWORD *)v3 + 21) & 5) == 0 && v5 )
  {
    *(_OWORD *)v5 = v28;
    if ( v26 == 13 )
    {
      *(_QWORD *)(v5 + 16) = v29;
    }
    else
    {
      *(_OWORD *)(v5 + 16) = v29;
    }
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  return v15;
}
