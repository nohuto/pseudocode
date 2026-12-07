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

char __fastcall PopFrontSystemOperationData(
        struct tagWND *a1,
        struct AdvancedWindowPos::SystemOperationData *a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // r12
  __int64 v7; // r8
  __int64 v8; // r9
  CInterceptWindowProp *v9; // rsi
  __int64 v10; // rdx
  CInterceptWindowProp *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // r14
  char v22; // bp
  __int64 v23; // rbx
  __int64 v24; // rax
  char v26; // di
  char v27; // si
  __int64 v28; // rbx
  __int64 UserSessionState; // rax
  CInterceptWindowProp *v31; // [rsp+A0h] [rbp+18h] BYREF

  v5 = 0;
  v31 = 0LL;
  if ( !CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, (__int64 *)&v31, a3, a4) )
  {
    return 0;
  }
  v9 = v31;
  v10 = *((_QWORD *)v31 + 4);
  if ( (CInterceptWindowProp *)v10 == (CInterceptWindowProp *)((char *)v31 + 32) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v26 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x19u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v28);
    }
    return 0;
  }
  v11 = v31;
  *(_OWORD *)a2 = *(_OWORD *)(v10 + 16);
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v10 + 32);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(v10 + 48);
  CInterceptWindowProp::RemoveEntry(v11, (struct CInterceptWindowProp::SystemOperationActionData ***)v10);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v5 = WPP_GLOBAL_Control->Level >= 5u;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v5 || v15 )
  {
    v16 = *(_QWORD *)a1;
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v14);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v15,
      *(void **)(v17 + 70528),
      5u,
      4u,
      0x1Au,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v16);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && !(*((_DWORD *)v9 + 12) + *((_DWORD *)v9 + 13)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      v23 = *(_QWORD *)a1;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v24 + 70528),
        5u,
        4u,
        0x1Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v23);
    }
    CWindowProp::RemoveAndDeleteProp(v9);
  }
  return 1;
}
