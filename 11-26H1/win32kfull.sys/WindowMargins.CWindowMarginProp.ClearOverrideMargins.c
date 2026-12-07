/*
 * XREFs of ?ClearOverrideMargins@CWindowMarginProp@WindowMargins@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callees:
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowMargins::CWindowMarginProp::ClearOverrideMargins(struct tagWND *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  char v5; // di
  __int64 v6; // rbx
  __int64 UserSessionState; // rax

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 234LL) & 2) != 0 )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    v5 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v4 || v5 )
    {
      v6 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)WPP_GLOBAL_Control, a3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        5u,
        0x15u,
        0x19u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v6);
    }
    SetOrClrWF(0, a1, 0xDA02u, 1);
  }
}
