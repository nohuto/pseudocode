/*
 * XREFs of ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall PopFrontSystemOperationData(struct tagWND *a1, struct AdvancedWindowPos::SystemOperationData *a2)
{
  char v3; // r12
  CInterceptWindowProp *v5; // rsi
  __int64 v6; // rdx
  CInterceptWindowProp *v7; // rcx
  __int64 v8; // rdx
  char v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  char v13; // r14
  char v14; // bp
  __int64 v15; // rbx
  __int64 v16; // rax
  char v18; // di
  char v19; // si
  __int64 v20; // rbx
  __int64 UserSessionState; // rax
  CInterceptWindowProp *v23; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  v23 = 0LL;
  if ( !CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, (__int64 *)&v23) )
  {
    return 0;
  }
  v5 = v23;
  v6 = *((_QWORD *)v23 + 4);
  if ( (CInterceptWindowProp *)v6 == (CInterceptWindowProp *)((char *)v23 + 32) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x19u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v20);
    }
    return 0;
  }
  v7 = v23;
  *(_OWORD *)a2 = *(_OWORD *)(v6 + 16);
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v6 + 32);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(v6 + 48);
  CInterceptWindowProp::RemoveEntry(v7, (struct CInterceptWindowProp::SystemOperationActionData ***)v6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v3 = WPP_GLOBAL_Control->Level >= 5u;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v3 || v9 )
  {
    v10 = *(_QWORD *)a1;
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v9,
      *(void **)(v11 + 70528),
      5u,
      4u,
      0x1Au,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v10);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && !(*((_DWORD *)v5 + 12) + *((_DWORD *)v5 + 13)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = *(_QWORD *)a1;
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v16 + 70528),
        5u,
        4u,
        0x1Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v15);
    }
    CWindowProp::RemoveAndDeleteProp(v5);
  }
  return 1;
}
