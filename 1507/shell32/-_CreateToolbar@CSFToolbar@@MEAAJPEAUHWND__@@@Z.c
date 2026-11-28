/*
 * XREFs of ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x18053E070
 * Callers:
 *     ?_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z @ 0x180538150 (-_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18054A200 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x180060F1C (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z @ 0x18053F710 (-_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z.c)
 */

signed int __fastcall CSFToolbar::_CreateToolbar(CSFToolbar *this, HWND hWndNewParent)
{
  HWND v4; // rax
  HWND Window; // rax
  HWND v7; // rcx
  HWND v8; // rcx
  bool v9; // zf
  int v10; // ebx
  HWND v11; // rcx
  int lParam; // [rsp+60h] [rbp-28h] BYREF
  int lParam_4; // [rsp+64h] [rbp-24h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 29) )
  {
    v11 = (HWND)*((_QWORD *)this + 28);
    if ( v11 && GetParent(v11) != hWndNewParent )
      SetParent(*((HWND *)this + 28), hWndNewParent);
  }
  else
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *, HWND))(*(_QWORD *)this + 64LL))(this, hWndNewParent);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ToolbarWindow32",
               0LL,
               *((_DWORD *)this + 62) | 0x5600084Cu,
               0,
               0,
               0,
               0,
               v4,
               0LL,
               g_hinst,
               0LL);
    *((_QWORD *)this + 29) = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v7 = (HWND)*((_QWORD *)this + 28);
    if ( v7 )
      SendMessageW(v7, 0x1401u, 0LL, (LPARAM)Window);
    SendMessageW(*((HWND *)this + 29), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 29), 0x2005u, 1uLL, 0LL);
    v8 = (HWND)*((_QWORD *)this + 28);
    if ( v8 )
      SendMessageW(v8, 0x2005u, 1uLL, 0LL);
    SendMessageW(*((HWND *)this + 29), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 29), 0x454u, 0x80uLL, 128LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    v9 = *((_QWORD *)this + 28) == 0LL;
    lParam = pvParam[2] - pvParam[0];
    if ( v9 )
    {
      v10 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v10;
    }
    else
    {
      lParam_4 = 32000;
    }
    SendMessageW(*((HWND *)this + 29), 0x45Du, 0LL, (LPARAM)&lParam);
    if ( !CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 176, *((HWND *)this + 29)) )
      *((_DWORD *)this + 90) &= ~0x40000u;
  }
  if ( (int)CSFToolbar::_GetTopBrowserWindow(this, (HWND *)this + 43) < 0 )
    *((_QWORD *)this + 43) = GetParent(*((HWND *)this + 29));
  return 0;
}
