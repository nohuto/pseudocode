/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180486F30
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487D0C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180487F1C (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180070C34 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // ebp
  HWND v3; // rax
  ATOM v4; // ax
  ATOM v5; // bx
  HWND v6; // rcx
  __int64 v7; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 32) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL, 2181038080LL, 0LL, this);
    *((_QWORD *)this + 32) = v3;
    if ( v3 )
    {
      SetPropW(v3, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v4 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v5 = v4;
      if ( v4 )
      {
        SetPropW(*((HWND *)this + 32), (LPCWSTR)v4, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v5);
      }
      SetPropW(*((HWND *)this + 32), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 32), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v6 = (HWND)*((_QWORD *)this + 32);
      pvAttribute = 1;
      DwmSetWindowAttribute(v6, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 120) + 40LL))(
        *((_QWORD *)this + 120),
        *((_QWORD *)this + 32),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*((HWND *)this + 32), *((LPDROPTARGET *)this + 23));
      v7 = *((_QWORD *)this + 57);
      if ( v7 )
        *(_QWORD *)(v7 + 96) = *((_QWORD *)this + 32);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
