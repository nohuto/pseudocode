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

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CheckForChanges(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r14d
  char v6; // r12
  char v7; // si
  char v8; // di
  struct WindowMargins::CWindowMarginProp *result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rdi
  char v15; // bp
  char v16; // bl
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // si
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // rax
  void *v28; // r9
  __int64 v29; // rbx
  void *v30; // rax
  __int64 v31; // rdx
  int v32; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 UserSessionState; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // rax
  void *v40; // r9
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-A8h]
  __int64 v43; // [rsp+28h] [rbp-A0h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  __int64 v45; // [rsp+38h] [rbp-90h]
  char v46; // [rsp+D8h] [rbp+10h]
  __int64 v47; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v48; // [rsp+E8h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 1;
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
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v35 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    v39 = WindowMargins::ChangeReasonToString(v4, v37, v38, *(_QWORD *)(UserSessionState + 70528));
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      v40,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v35,
      v39);
  }
  result = WindowMargins::CWindowMarginProp::GetOrCreate(a1, a2, a3, a4);
  v13 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  v47 = 0LL;
  LOWORD(v14) = 0;
  if ( !v4 )
  {
    v48 = 0LL;
LABEL_30:
    v31 = *((_QWORD *)a1 + 5);
    v32 = *(_DWORD *)(v31 + 288) & 0xF;
    if ( v32 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v31 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v31 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v32
           && (v34 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v34 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
    v17 = *WindowMargins::CWindowMarginProp::CalculateWindowMargins(v13, &v48, a1, WindowDpiLastNotify, 1);
    v48 = v17;
    *(_QWORD *)(v13 + 44) = v17;
    goto LABEL_18;
  }
  v14 = *(_QWORD *)((char *)result + 44);
  v47 = v14;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v41 + 70528),
      5u,
      0x15u,
      0x1Cu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v17 = 0LL;
  v48 = 0LL;
  if ( v4 != 4 )
  {
    goto LABEL_30;
  }
  CWindowProp::RemoveAndDeleteProp((CWindowProp *)v13);
LABEL_18:
  if ( __PAIR32__(WORD1(v47), v14) == (_DWORD)v17 )
  {
    v21 = BYTE6(v47);
    if ( WORD2(v47) == WORD2(v17) )
    {
      result = (struct WindowMargins::CWindowMarginProp *)HIWORD(v17);
      if ( HIWORD(v47) == HIWORD(v17) )
      {
        return result;
      }
    }
  }
  else
  {
    v21 = BYTE6(v47);
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v23 = *(_QWORD *)a1;
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
    v27 = WindowMargins::ChangeReasonToString(v4, v25, v26, *(_QWORD *)(v24 + 70528));
    WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
      WPP_GLOBAL_Control->Logger,
      v6,
      v46,
      v28,
      v42,
      v43,
      v44,
      v45,
      v17,
      SBYTE4(v48),
      SBYTE2(v48),
      SBYTE6(v48),
      v23,
      v14,
      SBYTE4(v47),
      SBYTE2(v47),
      v21,
      v27);
  }
  v29 = *(_QWORD *)a1;
  v30 = (void *)UserReferenceDwmApiPort(v22, v18, v19, v20);
  return (struct WindowMargins::CWindowMarginProp *)DwmAsyncNotifyWindowFrameMarginsChange(v30, v29, (__int16 *)&v48);
}
