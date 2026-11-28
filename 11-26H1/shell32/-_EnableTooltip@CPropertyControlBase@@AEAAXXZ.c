/*
 * XREFs of ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804CA1F0
 * Callers:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180082F84 (-_UpdateTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180137CE0 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804CAE10 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::_EnableTooltip(CPropertyControlBase *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  LONG WindowLongW; // eax
  HWND Window; // rax
  HFONT v6; // rdx
  HFONT Font; // rax
  LPARAM lParam; // [rsp+60h] [rbp-19h] BYREF
  HWND v9; // [rsp+68h] [rbp-11h]
  tagRECT v10; // [rsp+78h] [rbp-1h] BYREF
  __int64 v11; // [rsp+90h] [rbp+17h]
  INITCOMMONCONTROLSEX picce; // [rsp+B0h] [rbp+37h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = (HWND)*((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      v3 = (HWND)*((_QWORD *)this + 14);
      Rect = 0LL;
      GetClientRect(v3, &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !*((_QWORD *)this + 16)
        && (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 144LL))(this) )
      {
        picce.dwSize = 8;
        picce.dwICC = 1;
        InitCommonControlsEx(&picce);
        WindowLongW = GetWindowLongW(*((HWND *)this + 14), -20);
        Window = SHFusionCreateWindowEx(
                   (WindowLongW & 0x400000) != 0 ? 4718632 : 524328,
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
          memset_0(&lParam, 0, 0x48uLL);
          v9 = (HWND)*((_QWORD *)this + 14);
          lParam = 0x11000000048LL;
          v11 = -1LL;
          GetClientRect(v9, &v10);
          SendMessageW(*((HWND *)this + 16), 0x432u, 0LL, (LPARAM)&lParam);
          Font = CPropertyControlBase::GetFont(this, v6);
          SendMessageW(*((HWND *)this + 16), 0x30u, (WPARAM)Font, 0LL);
          SendMessageW(*((HWND *)this + 16), 0x418u, 0LL, 400LL);
        }
      }
    }
  }
}
