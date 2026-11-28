/*
 * XREFs of ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18044552C
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18000A420 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x18000A480 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x180444EE0 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x180444F50 (-SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x180446138 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804462FC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InitCommonControlsEx @ 0x18012B524 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1804444DC (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

void __fastcall CPropertyControlBase::_EnableTooltip(CPropertyControlBase *this)
{
  HWND v2; // rcx
  DWORD v3; // ebx
  HWND Window; // rax
  HWND v5; // rcx
  HFONT v6; // rdx
  HFONT Font; // rax
  LPARAM lParam[3]; // [rsp+60h] [rbp-19h] BYREF
  tagRECT v9; // [rsp+78h] [rbp-1h] BYREF
  __int64 v10; // [rsp+90h] [rbp+17h]
  INITCOMMONCONTROLSEX picce; // [rsp+B0h] [rbp+37h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = (HWND)*((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      GetClientRect(*((HWND *)this + 14), &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !*((_QWORD *)this + 16)
        && (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 144LL))(this) )
      {
        picce.dwSize = 8;
        picce.dwICC = 1;
        InitCommonControlsEx(&picce);
        v3 = 524328;
        if ( (GetWindowLongW(*((HWND *)this + 14), -20) & 0x400000) != 0 )
          v3 = 4718632;
        Window = SHFusionCreateWindowEx(
                   v3,
                   L"tooltips_class32",
                   0LL,
                   0x80000102,
                   0,
                   0,
                   0,
                   0,
                   *((HWND *)this + 14),
                   0LL,
                   g_hinst,
                   0LL);
        *((_QWORD *)this + 16) = Window;
        if ( Window )
        {
          memset_0((char *)lParam + 4, 0, 0x44uLL);
          v5 = (HWND)*((_QWORD *)this + 14);
          v10 = -1LL;
          lParam[1] = (LPARAM)v5;
          lParam[0] = 0x11000000048LL;
          GetClientRect(v5, &v9);
          SendMessageW(*((HWND *)this + 16), 0x432u, 0LL, (LPARAM)lParam);
          Font = CPropertyControlBase::GetFont(this, v6);
          SendMessageW(*((HWND *)this + 16), 0x30u, (WPARAM)Font, 0LL);
          SendMessageW(*((HWND *)this + 16), 0x418u, 0LL, 400LL);
        }
      }
    }
  }
}
