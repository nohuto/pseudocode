/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x1800C28E8
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     Shell_GetImageLists @ 0x1800C2880 (Shell_GetImageLists.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18012844C (-_InitDragHelper@@YAHXZ.c)
 *     Shell_SysColorChange @ 0x18014E324 (Shell_SysColorChange.c)
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
