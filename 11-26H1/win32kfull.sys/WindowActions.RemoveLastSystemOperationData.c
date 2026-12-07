/*
 * XREFs of ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     NtUserApplyWindowAction
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::RemoveLastSystemOperationData(
        WindowActions *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  CInterceptWindowProp *v8; // rdi
  char v9; // si
  char v10; // r14
  char v11; // bp
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bp
  __int64 v18; // rbx
  __int64 v19; // rax
  CInterceptWindowProp *v20; // [rsp+88h] [rbp+10h] BYREF

  v20 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, (__int64 *)&v20, a3, a4) )
  {
    v8 = v20;
    if ( *((CInterceptWindowProp **)v20 + 4) != (CInterceptWindowProp *)((char *)v20 + 32) )
    {
      CInterceptWindowProp::RemoveEntry(v20, *((struct CInterceptWindowProp::SystemOperationActionData ****)v20 + 5));
    }
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      v12 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x1Cu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v12);
    }
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
      && !(*((_DWORD *)v8 + 12) + *((_DWORD *)v8 + 13)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( v17 || v9 )
      {
        v18 = *(_QWORD *)this;
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v9,
          *(void **)(v19 + 70528),
          5u,
          4u,
          0x1Du,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v18);
      }
      CWindowProp::RemoveAndDeleteProp(v8);
    }
  }
}
