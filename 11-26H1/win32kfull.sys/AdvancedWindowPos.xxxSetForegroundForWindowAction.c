/*
 * XREFs of ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::xxxSetForegroundForWindowAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3,
        __int64 a4)
{
  AdvancedWindowPos *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // si
  char v10; // bl
  __int64 UserSessionState; // rax
  char v12; // si
  char v13; // r12
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // bl
  __int64 v22; // rax
  char v24; // [rsp+90h] [rbp+18h]

  v5 = this;
  v7 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 20056);
  if ( v7 == *(_QWORD *)(*((_QWORD *)v5 + 2) + 464LL) )
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v10 || v9 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v9,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x6Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  else
  {
    v12 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_QWORD *)v5;
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v24,
        *(void **)(v15 + 70528),
        4u,
        4u,
        0x6Du,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v14);
      v5 = this;
    }
    v16 = *((_DWORD *)a2 + 1);
    v17 = (*(_BYTE *)a2 & 8) != 0 || (v16 & 4) != 0 ? 4 : 0;
    LODWORD(v17) = v17 | 0x100;
    if ( (v16 & 0x2000) == 0 )
    {
      v17 = (*(_BYTE *)a2 & 8) != 0 || (v16 & 4) != 0 ? 4 : 0;
    }
    if ( !(unsigned __int8)xxxSetForegroundWindowWithOptions(v5, 31LL, v17) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v12 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v21,
          *(void **)(v22 + 70528),
          3u,
          4u,
          0x6Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    *(_DWORD *)a2 &= ~0x10u;
  }
}
