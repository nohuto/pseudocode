/*
 * XREFs of ?_SetButtonGraphic@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA5CC
 * Callers:
 *     ?_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z @ 0x1804E9EF8 (-_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

int __fastcall DUIFlipView::_SetButtonGraphic(DUIFlipView *this, struct DirectUI::TouchButton *a2, char a3)
{
  const unsigned __int16 *v4; // rdx
  int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = (const unsigned __int16 *)&unk_1806A6584;
  if ( !a3 )
    v4 = (const unsigned __int16 *)&unk_1806A6580;
  result = DirectUI::Element::SetContentString(a2, v4);
  if ( result >= 0 )
  {
    if ( LoadStringW((HINSTANCE)&_ImageBase, 0x9480u, Buffer, 260) )
      return DirectUI::Element::SetFont(a2, (const unsigned __int16 *)Buffer);
    else
      return -2147467259;
  }
  return result;
}
