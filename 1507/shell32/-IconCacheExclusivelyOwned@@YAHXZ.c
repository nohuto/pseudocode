/*
 * XREFs of ?IconCacheExclusivelyOwned@@YAHXZ @ 0x1800BB794
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IconCacheExclusivelyOwned(void)
{
  _DWORD *v0; // rbx

  v0 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  return *v0 == GetCurrentThreadId();
}
