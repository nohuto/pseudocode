/*
 * XREFs of ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?AddWFFULLSCREEN@@YAXPEAUtagWND@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::MarkWindowAsNotArranged(AdvancedWindowPos *this, struct tagWND *a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bp
  __int64 v8; // rbx
  __int64 UserSessionState; // rax

  v3 = 1;
  SetOrClrWF(0, this, 0xD910u, 1);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v7 || v3 )
  {
    v8 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v3,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x2Au,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v8);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 95) &= ~0x4000000u;
  }
}
