/*
 * XREFs of ?_UpdateClipRegion@CAccent@@IEAAXXZ
 * Callers:
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 */

void __fastcall CAccent::_UpdateClipRegion(CVisualProxy **this)
{
  if ( (*((_DWORD *)this + 47) & 0x210) != 0 )
  {
    CVisualProxy::SetClip(this[2], this[35]);
  }
}
