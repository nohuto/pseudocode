/*
 * XREFs of ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 * Callers:
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCInterceptWindowProp@@@CWindowProp@@SAJPEAPEAVCInterceptWindowProp@@@Z
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CInterceptWindowProp *__fastcall CInterceptWindowProp::GetOrCreate(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Window; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  WPP_TRACE_CONTROL_BLOCK **v8; // rcx
  char v9; // di
  char v10; // bl
  __int64 UserSessionState; // rax
  CWindowProp *v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // di
  char v17; // bp
  __int64 v18; // rbx
  __int64 v19; // rax
  CWindowProp *v20; // [rsp+68h] [rbp+10h] BYREF

  v20 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, (__int64 *)&v20, a3, a4) )
  {
    return v20;
  }
  Window = CWindowProp::CreateWindowProp<CInterceptWindowProp>((__int64 *)&v20);
  if ( Window < 0 )
  {
    v8 = &WPP_GLOBAL_Control;
    v9 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v8 & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v9 = 1;
      }
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v8, WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        2u,
        4u,
        0x10u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        Window);
    }
    return 0LL;
  }
  v13 = v20;
  if ( !(unsigned int)CWindowProp::SetProp(v20, (__int64)a1) )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_QWORD *)a1;
      v19 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 70528),
        2u,
        4u,
        0x11u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v18);
    }
    (**(void (__fastcall ***)(CWindowProp *))v13)(v13);
    return 0LL;
  }
  return v13;
}
