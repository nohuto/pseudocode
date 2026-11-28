/*
 * XREFs of ?_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9148
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC (-_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandlePressAndHoldGrow(
        CTileRearrangeEngine *this,
        struct DirectUI::Element **a2)
{
  int TileIDFromElement; // ebx

  TileIDFromElement = CTileRearrangeEngine::_GetTileIDFromElement(this, a2[7], (unsigned int *)this + 62);
  if ( TileIDFromElement >= 0 )
    CTileRearrangeEngine::_ApplyMultiTileAdornment((DirectUI::Element **)this, a2[7], 0);
  return (unsigned int)TileIDFromElement;
}
