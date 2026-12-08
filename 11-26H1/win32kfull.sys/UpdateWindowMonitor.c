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
  unsigned int v8; // r9d
  __int64 v9; // rbx
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v19[24]; // [rsp+40h] [rbp-18h] BYREF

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
        SetDeferredDpiStateForWindowAndChildren((__int64 *)ShadowWindow, (v8 >> 18) & 1, 0);
      }
      UpdateWindowMonitorAndDpiInfoHelper(ShadowWindow, a2);
      v9 = *((_QWORD *)ShadowWindow + 5);
      *(_DWORD *)(v9 + 232) = *(_DWORD *)(v9 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics(ShadowWindow) << 10);
      v10 = IsChildWindowDpiBoundary(ShadowWindow);
      v11 = *((_QWORD *)ShadowWindow + 5);
      if ( v10 )
      {
        if ( (*(_BYTE *)(v11 + 26) & 8) == 0 )
        {
          ComposeWindow(ShadowWindow, 1);
        }
      }
      else if ( (*(_DWORD *)(v11 + 232) & 2) != 0 )
      {
        if ( IsChildWindowCoordinateSpaceBoundary(ShadowWindow) )
        {
          ComposeWindow(ShadowWindow, 2);
          if ( GetTopLevelWindow((__int64)ShadowWindow) )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v17);
            xxxInternalInvalidate(*((struct tagWND **)ShadowWindow + 13), (HRGN)1, 0x485u);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
          }
        }
      }
      if ( !IsTopLevelWindow((__int64)ShadowWindow) && !v10 )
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
              v13 = *((_QWORD *)ShadowWindow + 5);
              if ( (*(_DWORD *)(v13 + 288) & 0x4000000F) == 0x40000000
                && (*(_BYTE *)(v13 + 27) & 0x20) != 0
                && (*(_BYTE *)(v13 + 26) & 0x20) == 0 )
              {
                GreLockVisRgn();
                v14 = RecreateRedirectionBitmap((struct _POINTL **)ShadowWindow, 0, 0, 0, 0, 0LL);
                GreUnlockVisRgn(v15);
                if ( v14 >= 0 )
                {
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v16);
                  xxxInternalInvalidate(ShadowWindow, (HRGN)1, 0x85u);
                  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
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
        ShadowWindow = FindShadowWindow(ShadowWindow, v12);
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
