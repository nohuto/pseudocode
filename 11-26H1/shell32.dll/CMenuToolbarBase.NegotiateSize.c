/*
 * XREFs of ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z
 * Callees:
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CMenuToolbarBase::NegotiateSize(HWND *this)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(this[2]);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      Rect = 0LL;
      GetWindowRect(Parent, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(this[5] + 24), &Rect);
    }
  }
}
