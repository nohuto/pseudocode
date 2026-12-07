/*
 * XREFs of ?InternalSetOpacity@CNineGridImagePrimitive@@IEAAXM@Z
 * Callers:
 *     ?InitializeClonedPrimitive@CNineGridImagePrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SetOpacity@CNineGridImagePrimitive@@QEAAXM@Z
 * Callees:
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CNineGridImagePrimitive::InternalSetOpacity(CNineGridImagePrimitive *this, float a2)
{
  if ( a2 != *((float *)this + 17) )
  {
    *((float *)this + 17) = a2;
    CPrimitive::MarkGroupForRebuild(this);
  }
}
