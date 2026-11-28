/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487D0C
 * Callers:
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804869A8 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180487744 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180070C34 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     IsHighContrast @ 0x180087478 (IsHighContrast.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486C04 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486DF0 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180486F30 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804870C8 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180488978 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_PrepareDesktopForAnimation(HWND *this, char a2)
{
  int v4; // ebp
  __int64 v5; // r8
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  int v9; // eax
  HWND v10; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 1);
      if ( v4 < 0
        || (LOBYTE(v5) = -1,
            v4 = (*(__int64 (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[118] + 32LL))(this[118], 0LL, v5),
            v4 < 0)
        || (v6 = IsHighContrast(), v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v6 == 0),
                                   v4 < 0) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[118] + 24LL))(this[118]);
        ShowWindow(v7, 8);
        if ( *((_BYTE *)this + 252) )
          goto LABEL_14;
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[32]);
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[32], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[32], 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[118] + 24LL))(this[118]);
        ShowWindow(v8, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v4 >= 0 )
      {
        v9 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v9 == 0);
      }
    }
    if ( !*((_BYTE *)this + 252) && !CDesktopBrowser::_IsAnimating((CDesktopBrowser *)this) )
    {
      v10 = this[18];
LABEL_15:
      RedrawWindow(v10, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_14:
    v10 = this[32];
    goto LABEL_15;
  }
  return (unsigned int)v4;
}
