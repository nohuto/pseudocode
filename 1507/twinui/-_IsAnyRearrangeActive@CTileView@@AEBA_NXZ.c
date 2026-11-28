/*
 * XREFs of ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10
 * Callers:
 *     ?_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z @ 0x1802D6494 (-_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z.c)
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C (-_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::_IsAnyRearrangeActive(CTileView *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 23);
  v2 = 0;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 23)) != 0;
  return v2;
}
