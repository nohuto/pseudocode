/*
 * XREFs of FileIconInit @ 0x1800C2320
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     Shell_GetImageLists @ 0x1800C2880 (Shell_GetImageLists.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18012844C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
