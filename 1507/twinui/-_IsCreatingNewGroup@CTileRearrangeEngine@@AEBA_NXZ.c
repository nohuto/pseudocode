/*
 * XREFs of ?_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ @ 0x1802FAAE8
 * Callers:
 *     ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4 (-_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z @ 0x1802FAB08 (-_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileRearrangeEngine::_IsCreatingNewGroup(CTileRearrangeEngine *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 356) )
    return *((_BYTE *)this + 344) == 0;
  return result;
}
