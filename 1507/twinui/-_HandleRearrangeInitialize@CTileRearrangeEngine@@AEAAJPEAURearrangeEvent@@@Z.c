/*
 * XREFs of ?_HandleRearrangeInitialize@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E24
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandleRearrangeInitialize(
        CTileRearrangeEngine *this,
        struct DirectUI::Element **a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 62) = -1;
  *((_DWORD *)this + 153) = 1;
  result = CTileRearrangeEngine::_GetTileIDFromElement(this, a2[7], (unsigned int *)this + 63);
  if ( (int)result >= 0 )
    return CTileRearrangeEngine::_SetHasUIARearrangingName(this, a2[7], 1);
  return result;
}
