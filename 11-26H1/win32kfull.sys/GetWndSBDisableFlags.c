/*
 * XREFs of GetWndSBDisableFlags
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     xxxDoScrollMenu
 *     xxxDrawScrollBar
 *     xxxGetScrollBarInfo
 *     xxxSBTrackInit
 * Callees:
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall GetWndSBDisableFlags(__int64 *a1, int a2)
{
  int *v3; // rcx
  int v4; // ecx
  int v5; // eax
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  v3 = (int *)a1[19];
  if ( v3 )
  {
    v4 = *v3;
    v5 = v4 >> 2;
    if ( !a2 )
    {
      LOBYTE(v5) = v4;
    }
    return v5 & 3;
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *a1;
      UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        2u,
        9u,
        0xEu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v9);
    }
    UserSetLastError(1447);
    return 0LL;
  }
}
