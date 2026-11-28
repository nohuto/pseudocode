/*
 * XREFs of ?_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z @ 0x1802D6080
 * Callers:
 *     ?ScaleTilesWithoutAnimation@CTileView@@UEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802D1910 (-ScaleTilesWithoutAnimation@CTileView@@UEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@Direct.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::_IsInEditModeWithFlags(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1362) )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(a1 + 1376) & 1) == 0 )
    return 0LL;
  return result;
}
