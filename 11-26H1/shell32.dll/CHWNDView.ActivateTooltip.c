/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ
 *     __security_check_cookie
 *     SHActivateContext
 *     SHDeactivateContext
 */

void __fastcall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v6 = *((_QWORD *)this + 26);
  DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
  if ( !v6 )
  {
    v7 = *((_QWORD *)this + 26);
    if ( v7 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((CHWNDView *)((char *)this + 264), v7, 1, 0);
      SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
      CHWNDView::TextScaleFontForTooltipWindow(this);
    }
  }
  if ( ulCookie )
  {
    SHDeactivateContext(ulCookie);
  }
}
