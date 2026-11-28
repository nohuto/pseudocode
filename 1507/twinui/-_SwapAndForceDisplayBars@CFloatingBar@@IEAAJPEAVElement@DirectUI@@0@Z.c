/*
 * XREFs of ?_SwapAndForceDisplayBars@CFloatingBar@@IEAAJPEAVElement@DirectUI@@0@Z @ 0x1804376FC
 * Callers:
 *     ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0 (-AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431EE0 (-OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFloatingBar::_SwapAndForceDisplayBars(
        CFloatingBar *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v7 = (DirectUI::Element *)*((_QWORD *)this + 10);
  v8[0] = 0;
  DirectUI::Element::StartDefer(v7, v8);
  v5 = DirectUI::Element::SetLayoutPos(a2, -3);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetLayoutPos(a3, -1);
    if ( v5 < 0 )
      DirectUI::Element::SetLayoutPos(a2, -1);
  }
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetVisible(a2, 0);
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetVisible(a3, 1);
  }
  if ( v8[0] )
  {
    DirectUI::Element::EndDefer(v7, v8[0]);
    v8[0] = 0;
  }
  return (unsigned int)v5;
}
