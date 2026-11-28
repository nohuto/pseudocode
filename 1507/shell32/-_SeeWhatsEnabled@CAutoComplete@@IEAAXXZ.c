/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801017C0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x180101620 (-SetOptions@CAutoComplete@@UEAAJK@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180101954 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180101DD0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180104C24 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND Parent; // rax
  HWND v5; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  if ( (*((_DWORD *)this + 312) & 1) == 0 || *((_QWORD *)this + 159) )
  {
    if ( (*((_DWORD *)this + 312) & 1) == 0 && *((_QWORD *)this + 159) )
    {
      v5 = (HWND)*((_QWORD *)this + 160);
      if ( v5 )
        DestroyWindow(v5);
      DestroyWindow(*((HWND *)this + 159));
    }
  }
  else
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
    WndClass.hInstance = g_hinst;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.hCursor = CursorW;
    WndClass.lpszClassName = L"Auto-Suggest Dropdown";
    WndClass.style = 133120;
    RegisterClassW(&WndClass);
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
    Window = SHFusionCreateWindowEx(
               0x8Cu,
               L"Auto-Suggest Dropdown",
               L"Internet Explorer",
               0x82800000,
               0,
               0,
               100,
               *((_DWORD *)this + 339),
               0LL,
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 159) = Window;
    if ( Window )
    {
      if ( IsPerMonitorAwareFileExplorerEnabled() )
      {
        Parent = GetParent(*((HWND *)this + 140));
        if ( (unsigned int)IsChildWindowDpiMessageEnabled(Parent) )
          EnableChildWindowDpiMessage(*((_QWORD *)this + 159), 1LL);
      }
      *((_DWORD *)this + 311) &= ~4u;
    }
    else
    {
      CAutoComplete::Release(this);
    }
  }
}
