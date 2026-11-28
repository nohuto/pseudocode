/*
 * XREFs of ?GetRawTileRenderingData@CTileItem@@UEAAJPEAUTILE_RENDERING_DATA@@@Z @ 0x180332110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 *     ?CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z @ 0x180335C14 (-CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z.c)
 */

__int64 __fastcall CTileItem::GetRawTileRenderingData(CTileItem *this, struct TILE_RENDERING_DATA *a2)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 353) )
    return CopyTileRenderingData((CTileItem *)((char *)this + 24), a2);
  result = CTileItem::_Initialize(this);
  if ( (int)result >= 0 )
    return CopyTileRenderingData((CTileItem *)((char *)this + 24), a2);
  return result;
}
