/*
 * XREFs of xxxSetLayeredWindow
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ComposeWindow
 *     xxxCreateWindowEx
 *     xxxSetWindowStyle
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     CreateSprite
 *     CreateVisRgnTracker
 *     DwmAsyncChildStyleChange
 *     DwmAsyncTextChange
 *     GreGetSprite
 *     GreUpdateSpriteClipRgn
 *     IsDesktopWindow
 *     IsToplevelWindowDesktopComposed
 *     IsWindowBeingDestroyed
 *     SendDwmIconChange
 *     SetOrClrWF
 *     TrackLayeredZorder
 *     UpdateWindowSpriteMonitor
 *     UserGetRedirectedWindowOrigin
 *     xxxRedrawWindow
 *     xxxUpdateWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 */

__int64 __fastcall xxxSetLayeredWindow(struct tagWND *a1, int a2, struct SPRITE **a3)
{
  int v3; // ebx
  struct tagWND *TopLevelWindow; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _POINTL *v18; // rbx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  unsigned int updated; // esi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  HRGN ExplicitClipRgn; // r14
  Gre::Base *v29; // rbx
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  void *v38; // rax
  HDC DCEx; // rax
  HWND v40; // rbx
  __int64 v41; // r8
  __int64 v42; // rcx
  HDC v43; // rdx
  __int64 RectRgnIndirect; // rax
  __int64 v45; // rbx
  HRGN v46; // r14
  __int64 v47; // rdx
  __int64 v48; // rdx
  Gre::Base *v49; // rbx
  __int64 v50; // rax
  __int64 Sprite; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdi
  int v56; // ebx
  void *v57; // rax
  struct tagSIZE v58; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp-18h] BYREF
  __int64 v60; // [rsp+60h] [rbp-10h]
  __int64 v61; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v62; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  if ( TopLevelWindow
    && (TopLevelWindow == a1
     || *((_WORD *)a1 + 128) >= 0x602u
     || IsChildWindowDpiIsolationEnabled(a1, *((struct tagWND **)a1 + 13)) && IsChildWindowDpiBoundary(a1)) )
  {
    v3 = 1;
  }
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  if ( (!v8 || !(unsigned int)IsWindowDesktopComposed(v10)) && !v3 )
  {
    return 2151546883LL;
  }
  v13 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 232LL);
  if ( (v13 & 2) == 0 )
  {
    if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      v18 = (struct _POINTL *)*((_QWORD *)a1 + 5);
      UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
      result = CreateSprite(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), (__int64)a1, v18 + 11, a3);
      updated = result;
      if ( (int)result >= 0 )
      {
        SetOrClrWF(1, a1, 0xA08u, 1);
        CreateVisRgnTracker(a1, 1, v22, v23);
        TrackLayeredZorder(a1);
        if ( IsTopLevelWindow((__int64)a1) )
        {
          ExplicitClipRgn = tagWND::GetExplicitClipRgn(a1);
          if ( ExplicitClipRgn )
          {
            v29 = *(Gre::Base **)a1;
            v30 = W32GetUserSessionState(v25, v24, v26, v27);
            GreUpdateSpriteClipRgn(*(Gre::Base **)(*(_QWORD *)(v30 + 58104) + 40LL), v29, (__int64)ExplicitClipRgn, 0);
          }
        }
        v31 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v31);
        if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
        {
          SendDwmIconChange(a1, v32, v33, v34);
          v35 = *(_QWORD *)a1;
          v38 = (void *)ReferenceDwmApiPort(v37, v36);
          DwmAsyncTextChange(v38, v35);
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&BugCheckParameter3, v32, v33, v34);
        zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
        if ( (_BYTE)BugCheckParameter3 )
        {
          --*(_DWORD *)(v60 + 28);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 && a2 )
        {
          DCEx = _GetDCEx(*((HWND *)a1 + 13), 0LL, 3u);
          v40 = (HWND)DCEx;
          if ( DCEx )
          {
            v41 = *((_QWORD *)a1 + 5);
            v61 = 0LL;
            BugCheckParameter3 = *(_QWORD *)(v41 + 88);
            v58.cx = *(_DWORD *)(v41 + 96) - *(_DWORD *)(v41 + 88);
            v58.cy = *(_DWORD *)(v41 + 100) - *(_DWORD *)(v41 + 92);
            UserGetRedirectedWindowOrigin((__int64)DCEx, (__int64)&v61);
            v42 = *((_QWORD *)a1 + 5);
            LODWORD(v62) = *(_DWORD *)(v42 + 88) - v61;
            HIDWORD(v62) = *(_DWORD *)(v42 + 92) - HIDWORD(v61);
            updated = zzzUpdateLayeredWindow(
                        a1,
                        (HDC)v40,
                        (struct tagPOINT *)&BugCheckParameter3,
                        &v58,
                        (HDC)v40,
                        (struct tagPOINT *)&v62,
                        0,
                        0LL,
                        0xCu,
                        0LL);
            _ReleaseDC(v40, v43);
          }
          RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
          v45 = *((_QWORD *)a1 + 13);
          v46 = (HRGN)RectRgnIndirect;
          v60 = 0LL;
          BugCheckParameter3 = -1LL;
          if ( v45 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, v45);
            GreOffsetRgn(
              (__int64)v46,
              (unsigned int)-*(_DWORD *)(*(_QWORD *)(v45 + 40) + 104LL),
              (unsigned int)-*(_DWORD *)(*(_QWORD *)(v45 + 40) + 108LL));
          }
          xxxRedrawWindow(v45, 0LL, v46, 1157LL);
          if ( v45 )
          {
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v47);
          }
          xxxUpdateWindows((struct tagTHREADINFO **)a1, v46);
          GreDeleteObject((__int64)v46);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v48);
        }
        return updated;
      }
      return result;
    }
    return 2151546883LL;
  }
  v49 = *(Gre::Base **)a1;
  v50 = W32GetUserSessionState(v13, v9, v11, v12);
  Sprite = GreGetSprite(*(Gre::Base **)(*(_QWORD *)(v50 + 58104) + 40LL), v49);
  v53 = *((_QWORD *)a1 + 5);
  *(_DWORD *)(v53 + 232) &= ~2u;
  *((_DWORD *)a1 + 95) |= 0x8000u;
  if ( a3 )
  {
    *a3 = (struct SPRITE *)Sprite;
  }
  v54 = *((_QWORD *)a1 + 5);
  v55 = *(_QWORD *)a1;
  v56 = *(_DWORD *)(v54 + 232);
  v57 = (void *)ReferenceDwmApiPort(v53, v52);
  DwmAsyncChildStyleChange(v57, v55, -268435456, v56);
  return 0LL;
}
