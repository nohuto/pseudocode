/*
 * XREFs of ?_IsAnimationEnabled@CInTileAnimationScheduler@@AEAA_NXZ @ 0x18011EF04
 * Callers:
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInTileAnimationScheduler::_IsAnimationEnabled(CInTileAnimationScheduler *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 4) )
      return 1LL;
  }
  return result;
}
