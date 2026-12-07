/*
 * XREFs of FindTimer
 * Callers:
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?MiPIdleTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?StopMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?TooltipRitHideTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     ?TooltipRitShowTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 *     DecrementCompositedCount
 *     EditionKillAccessibilityTimer
 *     HandleAsyncResizeComplete
 *     HideAutorunCursor
 *     InternalSetTimer
 *     MNAnimate
 *     NtUserKillSystemTimer
 *     SetMouseTrails
 *     StopFade
 *     TrackMouseEvent
 *     xxxCancelMouseMoveTracking
 *     xxxEndScroll
 *     xxxFlashWindow
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxSystemTimerProc
 *     xxxTrackMouseMove
 *     xxxTrackPopupMenuEx
 *     zzzInternalDestroyCaret
 *     zzzUpdateCursorImage
 * Callees:
 *     FreeTimer
 */

__int64 __fastcall FindTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  int v6; // r12d
  _QWORD *v7; // rdi
  unsigned int v8; // ebp
  unsigned __int8 v9; // r15
  _QWORD **v12; // rax
  _QWORD *i; // rsi
  int v14; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  _QWORD **v18; // [rsp+50h] [rbp+8h]

  v5 = 0LL;
  v6 = a4;
  v7 = 0LL;
  v8 = 0;
  v9 = a3;
  v12 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 16 * ((((_BYTE)a2 + BYTE1(a1)) & 0x3F) + 3924LL));
  v18 = v12;
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    v7 = i - 15;
    if ( *(i - 2) == a1 && v7[14] == a2 )
    {
      v14 = *((_DWORD *)v7 + 12);
      if ( ((v9 ^ *((_BYTE *)v7 + 48)) & 6) == 0 && (v14 & 0x1000) == 0 )
      {
        if ( (v14 & 0x40) != 0 )
        {
          goto LABEL_12;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( v16 == *(_QWORD *)(v7[3] + 456LL) || !a1 && ((*((_BYTE *)v7 + 48) ^ v9) & 4) == 0 )
        {
LABEL_12:
          if ( v6 )
          {
            FreeTimer((struct tagTIMER *)(i - 15));
            v7 = 0LL;
          }
          v8 = 1;
          break;
        }
      }
      v12 = v18;
    }
  }
  if ( a5 )
  {
    if ( v8 == 1 )
    {
      v5 = v7;
    }
    *a5 = v5;
  }
  return v8;
}
