/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18057A28C
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180579FB4 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18057A28C (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18057A160 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18057A28C (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // rdi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v9; // rbx
  struct tagPOINT Location; // rax

  v5 = a5;
  result = *a4;
  v9 = a1;
  *a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v9 == a2 )
        break;
      Location = DUI_GetLocation(v9, a3);
      *(_DWORD *)v5 += Location.x;
      *((_DWORD *)v5 + 1) += Location.y;
      result = DirectUI::Element::GetParent(v9);
      v9 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v9 != a2 )
    {
      a5 = 0LL;
      DUI_MapElementPoint(a2, 0LL, a3, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}
