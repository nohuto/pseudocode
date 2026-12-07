/*
 * XREFs of UpdateWindowMonitor
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     UpdateMonitorForWindowAndChildren
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsChildWindowCoordinateSpaceBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     ComposeWindow
 *     FindShadowWindow
 *     GetWindowDpiLastNotify
 *     RecreateRedirectionBitmap
 *     ResetWindowTransform
 *     UpdateTopLevelWindowDPITransform
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 */

void __fastcall UpdateWindowMonitor(struct tagWND *ShadowWindow, struct tagMONITOR *a2)
{
  __int16 WindowDpiLastNotify; // ax
  int v5; // r9d
  unsigned int v6; // ecx
  int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  char v11; // bl
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE v25[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v26[24]; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    while ( 1 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)ShadowWindow);
      v6 = v5 & 0xFFFBFFFF;
      v7 = v5 | 0x40000;
      if ( *(_WORD *)(*((_QWORD *)a2 + 5) + 60LL) == WindowDpiLastNotify )
      {
        v7 = v6;
      }
      *((_DWORD *)ShadowWindow + 95) = v7;
      if ( IsTopLevelWindow((__int64)ShadowWindow) && (*(_DWORD *)(*((_QWORD *)ShadowWindow + 5) + 288LL) & 0xF) == 2 )
      {
        SetDeferredDpiStateForWindowAndChildren(
          (__int64 *)ShadowWindow,
          ((unsigned int)v9 >> 18) & 1,
          0LL,
          ((unsigned int)v9 >> 18) & 1);
      }
      UpdateWindowMonitorAndDpiInfoHelper(ShadowWindow, a2, v8, v9);
      v10 = *((_QWORD *)ShadowWindow + 5);
      *(_DWORD *)(v10 + 232) = *(_DWORD *)(v10 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics(ShadowWindow) << 10);
      v11 = IsChildWindowDpiBoundary(ShadowWindow);
      v12 = *((_QWORD *)ShadowWindow + 5);
      if ( v11 )
      {
        if ( (*(_BYTE *)(v12 + 26) & 8) == 0 )
        {
          ComposeWindow(ShadowWindow, 1);
        }
      }
      else if ( (*(_DWORD *)(v12 + 232) & 2) != 0 )
      {
        if ( IsChildWindowCoordinateSpaceBoundary(ShadowWindow) )
        {
          ComposeWindow(ShadowWindow, 2);
          if ( GetTopLevelWindow((__int64)ShadowWindow) )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25, v22, v23, v24);
            xxxInternalInvalidate(*((struct tagWND **)ShadowWindow + 13), (HRGN)1, 0x485u);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
          }
        }
      }
      if ( !IsTopLevelWindow((__int64)ShadowWindow) && !v11 )
      {
        break;
      }
      if ( (*((_DWORD *)ShadowWindow + 95) & 0x40000) != 0 )
      {
        if ( PtiCurrent() )
        {
          if ( *((_QWORD *)PtiCurrent() + 61) )
          {
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
            {
              v16 = *((_QWORD *)ShadowWindow + 5);
              if ( (*(_DWORD *)(v16 + 288) & 0x4000000F) == 0x40000000
                && (*(_BYTE *)(v16 + 27) & 0x20) != 0
                && (*(_BYTE *)(v16 + 26) & 0x20) == 0 )
              {
                GreLockVisRgn();
                v17 = RecreateRedirectionBitmap((struct _POINTL **)ShadowWindow, 0, 0, 0, 0, 0LL);
                GreUnlockVisRgn(v18);
                if ( v17 >= 0 )
                {
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26, v19, v20, v21);
                  xxxInternalInvalidate(ShadowWindow, (HRGN)1, 0x85u);
                  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v26);
                }
              }
            }
          }
        }
      }
      UpdateWindowSpriteMonitor((Gre::Base **)ShadowWindow, a2);
      UpdateTopLevelWindowDPITransform(ShadowWindow, (__int64)a2);
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ShadowWindow + 17) + 8LL) + 10LL) & 2) != 0 )
      {
        ShadowWindow = FindShadowWindow(ShadowWindow, v13, v14, v15);
        if ( ShadowWindow )
        {
          continue;
        }
      }
      return;
    }
    ResetWindowTransform((__int64)ShadowWindow);
    if ( (*(_BYTE *)(*((_QWORD *)ShadowWindow + 5) + 26LL) & 8) != 0 )
    {
      UpdateWindowSpriteMonitor((Gre::Base **)ShadowWindow, a2);
    }
  }
}
