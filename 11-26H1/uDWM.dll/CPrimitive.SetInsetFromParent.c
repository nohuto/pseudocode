/*
 * XREFs of ?SetInsetFromParent@CPrimitive@@QEAAXAEBU_MARGINS@@@Z
 * Callers:
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??9@YA_NAEBU_MARGINS@@0@Z
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CPrimitive::SetInsetFromParent(CPrimitive *this, const struct _MARGINS *a2)
{
  _OWORD *v2; // rdx
  _OWORD *v3; // rcx
  CPrimitive *v4; // r8

  if ( operator!=((struct _MARGINS *)((char *)this + 40), (struct _MARGINS *)a2) )
  {
    *v3 = *v2;
    CPrimitive::MarkGroupForRebuild(v4);
  }
}
