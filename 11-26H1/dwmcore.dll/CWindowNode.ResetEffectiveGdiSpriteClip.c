/*
 * XREFs of ?ResetEffectiveGdiSpriteClip@CWindowNode@@AEAAXXZ
 * Callers:
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 * Callees:
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CWindowNode::ResetEffectiveGdiSpriteClip(CWindowNode *this)
{
  *((_BYTE *)this + 896) &= ~1u;
  CVisual::ClearContentTreeDataCaches(this);
  CVisual::PropagateFlags((__int64)this, 5u);
}
