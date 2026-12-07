/*
 * XREFs of ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 * Callers:
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall NotifyShell::CuratedWindowHidden(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax

  v4 = *(_DWORD *)(a1 + 380);
  if ( (v4 & 2) != 0 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0x19u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
        a1);
    }
    *(_DWORD *)(a1 + 380) &= ~2u;
    LOBYTE(v4) = anonymous_namespace_::NotifyShellSimplePayload(*(_QWORD *)a1, 9, 0LL, 0LL, 0);
  }
  return v4;
}
