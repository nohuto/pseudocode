/*
 * XREFs of PostShellHookMessagesEx
 * Callers:
 *     ?PTPEnableHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 *     ?WinlogonWinSpaceCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRestoreSlateAutorotationPreferences@CRotationMgr@@UEAAXXZ
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     CalcWindowFullScreen
 *     EditionHandleAndPostKeyEvent
 *     EditionPostShellHookMessages
 *     NtUserRedrawFrameAndHook
 *     RemoveWindowFullScreen
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 *     xxxSetInformationThread
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall PostShellHookMessagesEx(LastWokenThread *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax

  v4 = (unsigned int)a1;
  if ( (_DWORD)a1 == 12 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0xEu,
        &WPP_cb7838cb3f3f3f70444333c1ad28669a_Traceguids);
    }
    LastWokenThread::Clear(a1);
  }
  v6 = W32GetUserSessionState(a1, a2, a3, a4);
  _PostShellHookMsgWorker(*(_DWORD *)(*(_QWORD *)(v6 + 21040) + 928LL), v4, a2, 0LL);
}
