/*
 * XREFs of ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A707C (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801BA430 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18024657C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180343330 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?PopulateTileEvent@CTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x18034C2E0 (-PopulateTileEvent@CTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?PopulateTileEvent@CGridListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180359830 (-PopulateTileEvent@CGridListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?PopulateTileEvent@CFileSystemElement@@UEAAXPEAUTileEvent@@@Z @ 0x180366370 (-PopulateTileEvent@CFileSystemElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?s_DecodeDataIntoBitmap@@YAJPEBEIIPEAPEAUIWICBitmapSource@@@Z @ 0x180564600 (-s_DecodeDataIntoBitmap@@YAJPEBEIIPEAPEAUIWICBitmapSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  v5 = *a1;
  *a1 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return a1;
}
