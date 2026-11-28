/*
 * XREFs of ?GetHeight@CFloatingBar@@UEAAJPEAH@Z @ 0x180430F80
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CFloatingBar::GetHeight(CFloatingBar *this, int *a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v3 )
    *a2 = DUI_GetElementExtent(v3).cy;
  else
    return (unsigned int)-2147467259;
  return v2;
}
