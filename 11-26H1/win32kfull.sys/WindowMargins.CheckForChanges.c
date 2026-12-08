/*
 * XREFs of ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     DwmChildRectChange
 *     InternalInvalidate3
 *     SetOrClrWF
 *     xxxBeginPaint
 *     xxxCalcClientRect
 *     xxxDispatchMessage
 *     xxxDoPaint
 *     xxxEndPaint
 *     xxxSendEraseBkgnd
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?ChangeReasonToString@WindowMargins@@YAQEADW4ChangeReason@1@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     _IsTopLevelWindow
 *     DwmAsyncNotifyWindowFrameMarginsChange
 *     GetWindowDpiLastNotify
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddqdddds
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CheckForChanges(struct tagWND *a1, __int64 a2)
{
  int v2; // r14d
  char v4; // r12
  char v5; // si
  char v6; // di
  struct WindowMargins::CWindowMarginProp *result; // rax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdi
  char v11; // bp
  char v12; // bl
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // si
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  __int64 v19; // r15
  const char *v20; // rax
  void *v21; // r9
  __int64 v22; // rbx
  void *v23; // rax
  __int64 v24; // rdx
  int v25; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v27; // rax
  __int64 v28; // rbx
  const char *v29; // rax
  void *v30; // r9
  __int64 UserSessionState; // rax
  __int64 v32; // [rsp+20h] [rbp-A8h]
  __int64 v33; // [rsp+28h] [rbp-A0h]
  __int64 v34; // [rsp+30h] [rbp-98h]
  __int64 v35; // [rsp+38h] [rbp-90h]
  char v36; // [rsp+D8h] [rbp+10h]
  __int64 v37; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v38; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 1;
  if ( (unsigned int)(a2 - 3) > 1 )
  {
    result = (struct WindowMargins::CWindowMarginProp *)IsTopLevelWindow((__int64)a1);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v28 = *(_QWORD *)a1;
    W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v29 = WindowMargins::ChangeReasonToString(v2);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      v30,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v28,
      v29);
  }
  result = WindowMargins::CWindowMarginProp::GetOrCreate(a1, a2);
  v9 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  v37 = 0LL;
  LOWORD(v10) = 0;
  if ( !v2 )
  {
    v38 = 0LL;
LABEL_30:
    v24 = *((_QWORD *)a1 + 5);
    v25 = *(_DWORD *)(v24 + 288) & 0xF;
    if ( v25 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v24 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v24 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v25
           && (v27 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v27 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
    v13 = *WindowMargins::CWindowMarginProp::CalculateWindowMargins(v9, &v38, a1, WindowDpiLastNotify, 1);
    v38 = v13;
    *(_QWORD *)(v9 + 44) = v13;
    goto LABEL_18;
  }
  v10 = *(_QWORD *)((char *)result + 44);
  v37 = v10;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      0x15u,
      0x1Cu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v13 = 0LL;
  v38 = 0LL;
  if ( v2 != 4 )
  {
    goto LABEL_30;
  }
  CWindowProp::RemoveAndDeleteProp((CWindowProp *)v9);
LABEL_18:
  if ( __PAIR32__(WORD1(v37), v10) == (_DWORD)v13 )
  {
    v17 = BYTE6(v37);
    if ( WORD2(v37) == WORD2(v13) )
    {
      result = (struct WindowMargins::CWindowMarginProp *)HIWORD(v13);
      if ( HIWORD(v37) == HIWORD(v13) )
      {
        return result;
      }
    }
  }
  else
  {
    v17 = BYTE6(v37);
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)a1;
    W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    v20 = WindowMargins::ChangeReasonToString(v2);
    WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
      WPP_GLOBAL_Control->Logger,
      v4,
      v36,
      v21,
      v32,
      v33,
      v34,
      v35,
      v13,
      SBYTE4(v38),
      SBYTE2(v38),
      SBYTE6(v38),
      v19,
      v10,
      SBYTE4(v37),
      SBYTE2(v37),
      v17,
      v20);
  }
  v22 = *(_QWORD *)a1;
  v23 = (void *)UserReferenceDwmApiPort(v18, v14, v15, v16);
  return (struct WindowMargins::CWindowMarginProp *)DwmAsyncNotifyWindowFrameMarginsChange(v23, v22, (__int16 *)&v38);
}
