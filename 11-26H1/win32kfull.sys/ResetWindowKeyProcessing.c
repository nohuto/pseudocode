/*
 * XREFs of ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionKeyEventLLHook
 *     xxxSwitchDesktop
 * Callees:
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ResetWindowKeyProcessing(struct tagDESKTOP *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagDESKTOP *v4; // rbp
  __int64 v5; // rdx
  __int64 UserSessionState; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // bl
  char v12; // di
  char v13; // r14
  __int64 v14; // rax
  char v15; // di
  __int64 v16; // rax

  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v9 = *(_DWORD *)(UserSessionState + 15056);
  if ( v9 )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70528),
        4u,
        6u,
        0xBu,
        (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids,
        v9);
    }
    if ( *(_DWORD *)(UserSessionState + 15056) == 1 )
    {
      if ( !v4 )
      {
        v4 = *(struct tagDESKTOP **)(W32GetUserSessionState(v10, v5, v7, v8) + 20312);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v15,
          *(void **)(v16 + 70528),
          4u,
          6u,
          0xCu,
          (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
      }
      UpdateWindowKeyWindowCloak((__int64)v4, 0);
    }
    *(_DWORD *)(UserSessionState + 15056) = 0;
  }
}
