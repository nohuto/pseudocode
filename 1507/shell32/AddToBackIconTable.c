/*
 * XREFs of AddToBackIconTable @ 0x180044B28
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHELL32_AddToBackIconTable @ 0x1800BEA60 (SHELL32_AddToBackIconTable.c)
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v5 = CIconCache::AddToBackIconTable(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v7);
  return v5;
}
