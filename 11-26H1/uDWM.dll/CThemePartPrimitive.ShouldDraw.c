/*
 * XREFs of ?ShouldDraw@CThemePartPrimitive@@AEBA_NXZ
 * Callers:
 *     ?Generate@CThemePartPrimitive@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ?IsSqueegeePart@CThemePartPrimitive@@AEBA_NXZ
 */

bool __fastcall CThemePartPrimitive::ShouldDraw(CThemePartPrimitive *this)
{
  return !CThemePartPrimitive::IsSqueegeePart(this);
}
