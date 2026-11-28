/*
 * XREFs of ?DUI_TransformPoint@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBU1@1@Z @ 0x180547684
 * Callers:
 *     ?DUI_ElementFromPoint@@YAPEAVElement@DirectUI@@PEAV12@W4DUI_COORDINATES_SYSTEM@@PEAUtagPOINT@@@Z @ 0x180546A70 (-DUI_ElementFromPoint@@YAPEAVElement@DirectUI@@PEAV12@W4DUI_COORDINATES_SYSTEM@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DUI_TransformPoint(DirectUI::Element *a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v4; // rbx
  char v6; // al
  __int64 v8; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v8 = *a3;
  if ( a4 != 1 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v6 )
    {
      LODWORD(v8) = DUI_GetElementExtent(a1).cx - v8 - 1;
      return v8;
    }
  }
  return v4;
}
