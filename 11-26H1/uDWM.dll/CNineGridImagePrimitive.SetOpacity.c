/*
 * XREFs of ?SetOpacity@CNineGridImagePrimitive@@QEAAXM@Z
 * Callers:
 *     ?SetShadowOpacity@CTopLevelWindow@@QEAAXM@Z
 * Callees:
 *     ?InternalSetOpacity@CNineGridImagePrimitive@@IEAAXM@Z
 */

void __fastcall CNineGridImagePrimitive::SetOpacity(CNineGridImagePrimitive *this, float a2)
{
  CNineGridImagePrimitive::InternalSetOpacity(this, fminf(1.0, fmaxf(a2, 0.0)));
}
