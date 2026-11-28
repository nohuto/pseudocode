/*
 * XREFs of ?_OnCommandBarHidden@CTileView@@AEAAXXZ @ 0x1802D6B48
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_OnCommandBarHidden(CTileView *this)
{
  if ( !*((_BYTE *)this + 1372) )
    CTileView::_DeselectItems((HWND *)this);
  if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 46)) )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 2) + 88LL))((char *)this + 16);
}
