/*
 * XREFs of ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 * Callers:
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Rebuild@CPrimitiveGroupVisual@@IEAAJXZ
 *     ?SetBounds@CPrimitive@@QEAAXAEBUD2D_POINTANDSIZE_L@@@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CPrimitive::SetSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  if ( this[4].cx != a2->cx || this[4].cy != a2->cy )
  {
    this[4] = *a2;
    CPrimitive::MarkGroupForRebuild((CPrimitive *)this);
  }
}
