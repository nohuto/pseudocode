/*
 * XREFs of ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::UnreserveSystemOperationDataSlot(
        WindowActions *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, &v12, a3, a4) )
  {
    --*(_DWORD *)(v12 + 52);
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        4u,
        0x18u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v10);
    }
  }
}
