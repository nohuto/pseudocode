/*
 * XREFs of ?SetOffset@CPrimitive@@QEAAXAEBUtagPOINT@@@Z
 * Callers:
 *     ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Rebuild@CPrimitiveGroupVisual@@IEAAJXZ
 *     ?SetBounds@CPrimitive@@QEAAXAEBUD2D_POINTANDSIZE_L@@@Z
 * Callees:
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CPrimitive::SetOffset(struct tagPOINT *this, const struct tagPOINT *a2)
{
  if ( a2->x != this[3].x || a2->y != this[3].y )
  {
    this[3] = *a2;
    CPrimitive::MarkGroupForRebuild((CPrimitive *)this);
  }
}
