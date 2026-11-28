/*
 * XREFs of ?InvokeContextMenuAsync@CTileView@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF22C
 * Callers:
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CTileView::InvokeContextMenuAsync(__int64 a1)
{
  UINT v1; // eax

  v1 = dword_180731680;
  if ( !dword_180731680 )
  {
    v1 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180731680 = v1;
  }
  return PostMessageW(*(HWND *)(a1 + 1008), v1, 0x20uLL, 0LL);
}
