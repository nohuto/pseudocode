/*
 * XREFs of ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18054760C
 * Callers:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z @ 0x180547504 (-DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z.c)
 *     ?DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180547580 (-DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

unsigned __int64 __fastcall DUI_TransformLocation(
        DirectUI::Element *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  char v7; // al
  struct DirectUI::Element *Parent; // rdi
  LONG cx; // ebx
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]

  v11 = __PAIR64__(a4, a3);
  if ( a2 != a5 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v7 )
    {
      Parent = DirectUI::Element::GetParent(a1);
      if ( Parent )
      {
        cx = DUI_GetElementExtent(a1).cx;
        LODWORD(v11) = DUI_GetElementExtent(Parent).cx - cx - a3;
      }
    }
  }
  return v11;
}
