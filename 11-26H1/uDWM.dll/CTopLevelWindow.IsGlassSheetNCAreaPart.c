/*
 * XREFs of ?IsGlassSheetNCAreaPart@CTopLevelWindow@@CA_NI@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?IsSqueegeePart@CThemePartPrimitive@@AEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsGlassSheetNCAreaPart(int a1)
{
  return (unsigned int)(a1 - 9) <= 8;
}
