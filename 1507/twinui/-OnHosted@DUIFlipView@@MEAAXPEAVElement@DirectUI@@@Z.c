/*
 * XREFs of ?OnHosted@DUIFlipView@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804E9660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_SetButtonTextProperties@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@PEBG1@Z @ 0x1804EA730 (-_SetButtonTextProperties@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@PEBG1@Z.c)
 */

void __fastcall DUIFlipView::OnHosted(struct DirectUI::TouchButton **this, struct DirectUI::Element *a2)
{
  WCHAR *v3; // rbx
  char v4; // al
  WCHAR *v5; // r8
  char v6; // al
  WCHAR *v7; // rbx
  char v8; // al
  WCHAR *v9; // r8
  char v10; // al
  WCHAR v11[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v13[264]; // [rsp+440h] [rbp+340h] BYREF
  WCHAR v14[264]; // [rsp+650h] [rbp+550h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x9426u, Buffer, 260)
    && LoadStringW((HINSTANCE)&_ImageBase, 0x9427u, v13, 260)
    && LoadStringW((HINSTANCE)&_ImageBase, 0x9428u, v14, 260)
    && LoadStringW((HINSTANCE)&_ImageBase, 0x9429u, v11, 260) )
  {
    DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v3 = v11;
    if ( !v4 )
      v3 = v13;
    DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v5 = v14;
    if ( !v6 )
      v5 = Buffer;
    DUIFlipView::_SetButtonTextProperties(
      (DUIFlipView *)Buffer,
      this[34],
      (const unsigned __int16 *)v5,
      (const unsigned __int16 *)v3);
    DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v7 = v13;
    if ( !v8 )
      v7 = v11;
    DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v9 = Buffer;
    if ( !v10 )
      v9 = v14;
    DUIFlipView::_SetButtonTextProperties(
      (DUIFlipView *)v14,
      this[35],
      (const unsigned __int16 *)v9,
      (const unsigned __int16 *)v7);
  }
}
