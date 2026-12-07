/*
 * XREFs of ?IsSqueegeePart@CThemePartPrimitive@@AEBA_NXZ
 * Callers:
 *     ?ShouldClone@CThemePartPrimitive@@AEBA_NW4CloneOptions@@@Z
 *     ?ShouldDraw@CThemePartPrimitive@@AEBA_NXZ
 * Callees:
 *     ?IsGlassSheetNCAreaPart@CTopLevelWindow@@CA_NI@Z
 */

bool __fastcall CThemePartPrimitive::IsSqueegeePart(CThemePartPrimitive *this)
{
  return CTopLevelWindow::IsGlassSheetNCAreaPart(*((_DWORD *)this + 18));
}
