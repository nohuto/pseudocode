/*
 * XREFs of ?IsShadowPart@CThemePartPrimitive@@AEBA_NXZ
 * Callers:
 *     ?ShouldClone@CThemePartPrimitive@@AEBA_NW4CloneOptions@@@Z
 * Callees:
 *     ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 */

bool __fastcall CThemePartPrimitive::IsShadowPart(CThemePartPrimitive *this)
{
  return CTopLevelWindow::IsShadowNCAreaPart(*((_DWORD *)this + 18));
}
