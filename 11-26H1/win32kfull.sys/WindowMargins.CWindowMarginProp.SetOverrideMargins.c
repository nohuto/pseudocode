/*
 * XREFs of ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 * Callers:
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

__int64 __fastcall WindowMargins::CWindowMarginProp::SetOverrideMargins(
        struct tagWND *a1,
        const struct FRAME_MARGIN *a2)
{
  INT WindowDpiLastNotify; // edi
  char v5; // si
  int v6; // ebp
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  char v10; // r12
  char v11; // r15
  __int64 UserSessionState; // rax
  int v13; // edx
  struct WindowMargins::CWindowMarginProp *v14; // rbx
  __int64 v15; // r8
  char v16; // di
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // [rsp+20h] [rbp-A8h]
  __int64 v21; // [rsp+80h] [rbp-48h]

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 )
  {
    return 3221225485LL;
  }
  WindowDpiLastNotify = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext(a1) >> 8) & 0x1FF;
  if ( !WindowDpiLastNotify )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  v5 = 1;
  v6 = (__int16)EngMulDiv(1, WindowDpiLastNotify, 96);
  v9 = 0LL;
  LOWORD(v21) = 0;
  if ( a2->left - v6 >= 0 )
  {
    LOWORD(v21) = a2->left - v6;
  }
  WORD2(v21) = 0;
  if ( a2->top - v6 >= 0 )
  {
    WORD2(v21) = a2->top - v6;
  }
  WORD1(v21) = 0;
  if ( a2->right - v6 >= 0 )
  {
    WORD1(v21) = a2->right - v6;
  }
  HIWORD(v21) = 0;
  if ( a2->bottom - v6 >= 0 )
  {
    HIWORD(v21) = a2->bottom - v6;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v7);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      v20,
      0x15u,
      0x17u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v14 = WindowMargins::CWindowMarginProp::GetOrCreate(a1, v9, v7, v8);
  if ( v14 )
  {
    SetOrClrWF(1, a1, 0xDA02u, 1);
    *(_QWORD *)((char *)v14 + 52) = v21;
    result = 0LL;
    *((_DWORD *)v14 + 10) = WindowDpiLastNotify;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)a1;
      v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v13, v15);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v16,
        *(void **)(v18 + 70528),
        2u,
        0x15u,
        0x18u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v17);
    }
    return 3221225495LL;
  }
  return result;
}
