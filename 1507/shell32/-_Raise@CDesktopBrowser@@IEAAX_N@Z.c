/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180487F1C
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180487890 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180070C34 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180486F30 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180488978 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 */

void __fastcall CDesktopBrowser::_Raise(HWND *this, char a2)
{
  HWND LastActivePopup; // rax
  BOOL v4; // ebx
  BOOL v5; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 252) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(this[18]);
      if ( LastActivePopup == this[18] )
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[120] + 56LL))(this[120], 0LL);
        if ( this[118] )
        {
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[32], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[32]);
        }
        else if ( (int)CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this) >= 0 )
        {
          v4 = LockWindowUpdate(this[18]);
          CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[32]);
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[32], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[32]);
          if ( v4 )
            LockWindowUpdate(0LL);
        }
        SetFocus(this[19]);
        *((_BYTE *)this + 252) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)this[120] + 56LL))(this[120], 1LL);
      if ( this[118] )
      {
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[32], (HWND)1, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(this[32]);
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[32], this[18]);
        ShowWindow(this[32], 0);
        if ( v5 )
          LockWindowUpdate(0LL);
      }
      *((_BYTE *)this + 252) = 0;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
    }
  }
}
