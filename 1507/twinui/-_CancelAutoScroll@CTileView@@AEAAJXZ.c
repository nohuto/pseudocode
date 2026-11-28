/*
 * XREFs of ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24
 * Callers:
 *     ?SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z @ 0x1802D1F70 (-SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_CancelAutoScroll(CTileView *this)
{
  __int64 v1; // rsi
  DirectUI::Element *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  v1 = *((_QWORD *)this + 23);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 504) )
    {
      v3 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 23));
      if ( v3 )
      {
        v6 = RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel;
        DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v5, 1, 0);
      }
    }
  }
  return CAutoScroll::EndAutoScroll((CTileView *)((char *)this + 472));
}
