/*
 * XREFs of SHGetStockIconInfo @ 0x18010E530
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18010D520 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011E890 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18020C160 (GetStockIconIndexAndSystemIL.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802404AC (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802D5390 (-GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803CBF60 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043E8EC (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804E57CC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z @ 0x1804E6560 (-SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z.c)
 *     sub_1805D5538 @ 0x1805D5538 (sub_1805D5538.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180041C90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18010672C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x180106820 (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  ShellIconLocation = GetShellIconLocation(siid, psii);
  if ( ShellIconLocation >= 0 && (uFlags & 0x4100) != 0 )
  {
    ShellIconLocation = CGetFileOrIconInfo::Init(ppvObj, uFlags);
    if ( ShellIconLocation >= 0 )
    {
      ShellIconLocation = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        ShellIconLocation = CGetFileOrIconInfo::GetIcon(
                              (CGetFileOrIconInfo *)ppvObj,
                              uFlags,
                              (unsigned int *)&CachedImageIndexW,
                              &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppvObj);
  }
  return ShellIconLocation;
}
