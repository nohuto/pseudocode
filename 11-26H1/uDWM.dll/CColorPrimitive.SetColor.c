/*
 * XREFs of ?SetColor@CColorPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?InitializeClonedPrimitive@CColorPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CColorPrimitive::SetColor(CColorPrimitive *this, const struct _D3DCOLORVALUE *a2)
{
  *(struct _D3DCOLORVALUE *)((char *)this + 56) = *(const struct _D3DCOLORVALUE *)&a2->r;
  CPrimitive::MarkGroupForRebuild(this);
}
