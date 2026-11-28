/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1800AF7E8 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     SHCreateDesktop @ 0x1800B0CC0 (SHCreateDesktop.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1800B112C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18022B130 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1802D20F0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     DllInstall @ 0x1802FA1F0 (DllInstall.c)
 *     IconCacheSave @ 0x180319CE0 (IconCacheSave.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1803A64D4 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803A9C20 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803ACA6C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x180454FCC (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x18046E4D0 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18046E6C4 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x18046EE54 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator() @ 0x1804D3334 (_lambda_5bb18fdb6316d5e20d7102cc8ce62911_--operator().c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804D9C84 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x1805767A4 (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800B03B0 (-IsBiDiLocale@@YAHK@Z.c)
 */

_BOOL8 __fastcall IsBiDiLocalizedSystemEx(unsigned __int16 *a1)
{
  int v1; // ecx
  int v3; // ebx
  LANGID UserDefaultUILanguage; // ax

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v3 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v3 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v3 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  return v1 == 1;
}
