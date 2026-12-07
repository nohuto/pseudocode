/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 * Callers:
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()
 *     DllInstall
 *     IconCacheSave
 *     SHCreateDesktop
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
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
    {
      v3 = IsBiDiLocale(UserDefaultUILanguage);
    }
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v3 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  return v1 == 1;
}
