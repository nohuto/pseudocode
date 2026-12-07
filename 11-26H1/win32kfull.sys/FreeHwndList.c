/*
 * XREFs of FreeHwndList
 * Callers:
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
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
 *     xxxInternalDoSyncPaint
 *     xxxInternalEnumWindow
 *     xxxMetricsRecalc
 *     xxxNotifyMonitorChanged
 *     xxxRealDefWindowProc
 *     xxxShowOwnedWindows
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

void __fastcall FreeHwndList(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  _QWORD *i; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  signed __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rcx
  void *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 UserSessionState; // rax

  if ( *a1 == 3LL )
  {
LABEL_9:
    v22 = a1;
LABEL_10:
    Win32FreePool(v22);
  }
  else
  {
    for ( i = (_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64368); *i; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == a1 )
      {
        *i = *a1;
        if ( !*(_QWORD *)(W32GetUserSessionState(i, v5, v7, v8) + 64560) )
        {
          *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 64560) = a1;
          return;
        }
        v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 64560);
        v18 = (*(_QWORD *)(v13 + 16) - *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 64560) - 32LL) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( (__int64)((a1[2] - (_QWORD)a1 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          v23 = *(void **)(W32GetUserSessionState(v19, v18, v20, v21) + 64560);
          UserSessionState = W32GetUserSessionState(v25, v24, v26, v27);
          v22 = v23;
          *(_QWORD *)(UserSessionState + 64560) = a1;
          goto LABEL_10;
        }
        goto LABEL_9;
      }
    }
  }
}
