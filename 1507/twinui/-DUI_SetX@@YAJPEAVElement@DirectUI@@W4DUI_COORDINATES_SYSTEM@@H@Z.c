/*
 * XREFs of ?DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180547580
 * Callers:
 *     ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18 (-_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18054760C (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 */

int __fastcall DUI_SetX(DirectUI::Element *a1)
{
  int v2; // eax

  v2 = DUI_TransformLocation(a1, 1LL, 0LL, 0LL, 1);
  return DirectUI::Element::SetX(a1, v2);
}
