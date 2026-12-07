/*
 * XREFs of BuildHwndList
 * Callers:
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     NtUserBuildHwndList
 *     UpdateMonitorForWindowAndChildren
 *     xxxArrangeIconicWindows
 *     xxxBroadcastMessageEx
 *     xxxClientShutdown
 *     xxxDWP_UpdateUIState
 *     xxxForceWindowToDpiForTest
 *     xxxInternalEnumWindow
 *     xxxMetricsRecalc
 *     xxxRealDefWindowProc
 *     xxxShowOwnedWindows
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?InternalRebuildHwndListForIMEClass@@YAPEAUtagBWL@@PEAU1@@Z
 */

struct tagBWL *__fastcall BuildHwndList(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // esi
  char v7; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagBWL *v16; // rbx
  _QWORD *v17; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax

  v4 = 0LL;
  v5 = a4;
  v7 = a2;
  if ( (_DWORD)a4 == 1 && (v11 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64560)) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v10, v9, v12, v13) + 64560) = 0LL;
  }
  else
  {
    v31 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v11 = v31;
    if ( !v31 )
    {
      return 0LL;
    }
    *(_QWORD *)(v31 + 16) = v31 + 280;
  }
  *(_QWORD *)(v11 + 24) = a3;
  *(_QWORD *)(v11 + 8) = v11 + 32;
  v16 = InternalBuildHwndList((struct tagBWL *)v11, a1, v7);
  v17 = (_QWORD *)*((_QWORD *)v16 + 1);
  if ( (unsigned __int64)v17 >= *((_QWORD *)v16 + 2) )
  {
    Win32FreePool(v16);
    return 0LL;
  }
  *v17 = 1LL;
  if ( (v7 & 8) != 0 )
  {
    v16 = InternalRebuildHwndListForIMEClass(v16);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
  if ( CurrentThreadWin32Thread )
  {
    v21 = *CurrentThreadWin32Thread;
  }
  else
  {
    v21 = 0LL;
  }
  *((_QWORD *)v16 + 3) = v21;
  if ( v5 )
  {
    v22 = (__int64 *)PsGetCurrentThreadWin32Thread(v21, v20);
    if ( v22 )
    {
      v4 = *v22;
    }
    *((_QWORD *)v16 + 3) = v4;
    v27 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 64368);
    *(_QWORD *)v16 = v27;
    *(_QWORD *)(W32GetUserSessionState(v27, v28, v29, v30) + 64368) = v16;
  }
  else
  {
    *(_QWORD *)v16 = 3LL;
  }
  return v16;
}
