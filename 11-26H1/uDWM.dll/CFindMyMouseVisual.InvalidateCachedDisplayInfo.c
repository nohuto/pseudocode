/*
 * XREFs of ?InvalidateCachedDisplayInfo@CFindMyMouseVisual@@QEAAXXZ
 * Callers:
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CFindMyMouseVisual::InvalidateCachedDisplayInfo(CFindMyMouseVisual *this)
{
  *((_BYTE *)this + 280) = 0;
}
