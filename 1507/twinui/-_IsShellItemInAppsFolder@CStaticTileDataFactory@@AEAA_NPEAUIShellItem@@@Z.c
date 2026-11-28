/*
 * XREFs of ?_IsShellItemInAppsFolder@CStaticTileDataFactory@@AEAA_NPEAUIShellItem@@@Z @ 0x18032C694
 * Callers:
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

bool __fastcall CStaticTileDataFactory::_IsShellItemInAppsFolder(ITEMIDLIST *this, IUnknown *a2)
{
  bool v3; // bl
  LPITEMIDLIST v5; // [rsp+30h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  v5 = this;
  v3 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
  if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0LL, &ppidl) >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v5);
    if ( SHGetIDListFromObject(a2, &v5) >= 0 )
      v3 = ILIsParent(ppidl, v5, 1);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v5);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return v3;
}
