/*
 * XREFs of ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?IsShadowPart@CThemePartPrimitive@@AEBA_NXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsShadowNCAreaPart(int a1)
{
  return (unsigned int)(a1 - 18) <= 3;
}
