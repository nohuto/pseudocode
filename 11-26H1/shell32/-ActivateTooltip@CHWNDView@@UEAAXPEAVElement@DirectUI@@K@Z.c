/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803ACC80
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1802A5A98 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  __int64 v6; // rbx
  HWND v7; // rdx
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v6 = *((_QWORD *)this + 26);
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( !v6 )
  {
    v7 = (HWND)*((_QWORD *)this + 26);
    if ( v7 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((CHWNDView *)((char *)this + 264), v7, 1, 0);
      SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
      CHWNDView::TextScaleFontForTooltipWindow(this);
    }
  }
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
}
