/*
 * XREFs of ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 * Callers:
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall UpdateWindowKeyWindowCloak(__int64 a1, int a2)
{
  __int64 ShellSpecialWindow; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const struct tagWND *v7; // rdi
  char v8; // bl
  char v9; // bp
  __int64 UserSessionState; // rax

  ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(a1, 1);
  v7 = (const struct tagWND *)ShellSpecialWindow;
  if ( !ShellSpecialWindow || a2 == 1 && (*(_BYTE *)(*(_QWORD *)(ShellSpecialWindow + 40) + 233LL) & 0x40) == 0 )
  {
    return 0;
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      6u,
      0xAu,
      (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids,
      a2);
  }
  zzzUpdateWindowCompositionCloak(v7, a2, 1LL, v6);
  return 1;
}
