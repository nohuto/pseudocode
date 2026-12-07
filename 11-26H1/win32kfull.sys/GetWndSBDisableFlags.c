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

__int64 __fastcall GetWndSBDisableFlags(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  int *v5; // rcx
  int v6; // ecx
  int v7; // eax
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  __int64 UserSessionState; // rax

  v5 = (int *)a1[19];
  if ( v5 )
  {
    v6 = *v5;
    v7 = v6 >> 2;
    if ( !a2 )
    {
      LOBYTE(v7) = v6;
    }
    return v7 & 3;
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *a1;
      UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        2u,
        9u,
        0xEu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v11);
    }
    UserSetLastError(1447);
    return 0LL;
  }
}
