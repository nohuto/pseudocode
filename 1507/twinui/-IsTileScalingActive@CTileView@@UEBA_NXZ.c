/*
 * XREFs of ?IsTileScalingActive@CTileView@@UEBA_NXZ @ 0x180153A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileView::IsTileScalingActive(CTileView *this)
{
  return *((_BYTE *)this + 1330);
}
