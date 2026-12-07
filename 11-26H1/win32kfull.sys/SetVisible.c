/*
 * XREFs of ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callers:
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetVisible
 *     xxxCreateWindowEx
 *     xxxMinimizeHungWindow
 *     xxxProcessEventMessage
 *     xxxShowOwnedWindows
 *     zzzActiveCursorTracking
 * Callees:
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IncVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IsTopLevelUnownedWindowWithCaption@@YA_NPEBUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?TraceLoggingFirstMainWindowShownForProcess@@YAXPEBUtagWND@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _IsWindowVisible
 *     CalcWindowFullScreen
 *     DecrementCompositedCount
 *     IncCompositedVisWindows
 *     RemoveWindowFullScreen
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall SetVisible(__int64 a1, unsigned int a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // bp
  char v23; // r14
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // bp
  char v29; // r14
  __int64 v30; // rax

  v4 = 0;
  if ( (*(_BYTE *)(_HMPheFromObject(a1) + 25) & 1) == 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        return v4;
      }
      if ( (*(_DWORD *)(a1 + 380) & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6, v7);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(UserSessionState + 70528),
            4u,
            0xCu,
            0x12u,
            (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
            a1);
        }
        zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2LL, v7);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26, v27);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 70528),
            4u,
            0xCu,
            0x13u,
            (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
            a1);
        }
        *(_DWORD *)(a1 + 380) &= ~4u;
      }
      SetOrClrWF(1, (struct tagWND *)a1, 0xF10u, 1);
      SetOrClrWF(((a2 >> 4) & 1) == 0, (struct tagWND *)a1, 0x908u, 1);
      IncVisWindows((struct tagWND *)a1);
      IncCompositedVisWindows(a1, v8, v9, v10);
      if ( (a2 & 4) == 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded((struct tagWND *)a1, 0);
      }
      if ( (a2 & 8) == 0 )
      {
        CalcWindowFullScreen((struct tagWND *)a1);
      }
      if ( IsTrayWindow((_QWORD *)a1, 1) )
      {
        PostIAMShellHookMessage(0x11u, *(_QWORD *)a1);
      }
      if ( IsTopLevelUnownedWindowWithCaption((const struct tagWND *)a1) )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL);
        v21 = *(_QWORD *)(v20 + 808);
        if ( (v21 & 0x20000000) == 0 )
        {
          *(_QWORD *)(v20 + 808) = v21 | 0x20000000;
          TraceLoggingFirstMainWindowShownForProcess((const struct tagWND *)a1);
        }
      }
    }
    else
    {
      if ( (a2 & 2) != 0 )
      {
        ClrFTrueVis((struct tagWND *)a1);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) == 0 )
      {
        return v4;
      }
      if ( !IsTrayWindow((_QWORD *)a1, 1) || (v12 = 1, !(unsigned int)IsWindowVisible(a1)) )
      {
        v12 = 0;
      }
      SetOrClrWF(0, (struct tagWND *)a1, 0xF10u, 1);
      if ( (a2 & 0x10) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0x908u, 1);
      }
      else
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0x908u, 1);
        if ( v12 )
        {
          PostIAMShellHookMessage(0x16u, *(_QWORD *)a1);
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 27LL) & 2) != 0 )
      {
        DecrementCompositedCount(v14, v13, v15, v16);
      }
      DecVisWindows((struct tagWND *)a1);
      if ( (a2 & 8) == 0 && (*(_DWORD *)(a1 + 380) & 0x400) != 0 )
      {
        RemoveWindowFullScreen(a1, v17, v18, v19);
      }
    }
    v4 = 1;
    tagWND::ComputeDominantState(a1);
    return v4;
  }
  return 0;
}
