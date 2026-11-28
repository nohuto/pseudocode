/*
 * XREFs of ?DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z @ 0x1805476D4
 * Callers:
 *     ?OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030E900 (-OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546BF8 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_SetBorderThickness@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@@Z @ 0x18054736C (-DUI_SetBorderThickness@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_TransformRect(DirectUI::Element *a1, __int64 a2, _OWORD *a3, int a4, int *a5)
{
  char v5; // al
  int v6; // ecx

  *(_OWORD *)a5 = *a3;
  if ( a4 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v5 )
    {
      v6 = *a5;
      *a5 = a5[2];
      a5[2] = v6;
    }
  }
}
