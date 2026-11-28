/*
 * XREFs of ?DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HHH@Z @ 0x1805475B4
 * Callers:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetX(DirectUI::Element *a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  char v9; // al

  v5 = a5;
  DirectUI::Element::IsRTL(a1);
  if ( v9 )
    v5 = a3 - a4 - a5;
  return DirectUI::Element::SetX(a1, v5);
}
