/*
 * XREFs of ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 * Callers:
 *     ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z
 *     ?_InitTree@CScopeDialog@@AEAAJXZ
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEBA_NAEAUFailureInfo@3@IJ@Z
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall wil::details::ReportFeatureError(
        wil::details *this,
        __int64 a2,
        struct wil::ThreadErrorContext *a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  int v7; // esi
  void *v8; // r9
  void (__fastcall *v9)(_QWORD, struct DiagnosticsInfo *); // rax
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+60h] [rbp-A0h]
  struct DiagnosticsInfo v15; // [rsp+A8h] [rbp-58h]
  struct DiagnosticsInfo v16[50]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = (unsigned int)a3;
  v7 = (int)this;
  memset_0(v11, 0, 0x98uLL);
  if ( !*(_QWORD *)a2
    || !wil::details_abi::ThreadLocalData::GetLastError(
          *(wil::details_abi::ThreadLocalData **)a2,
          (struct wil::FailureInfo *)v11,
          *(_DWORD *)(a2 + 8),
          v7) )
  {
    memset_0(v11, 0, 0x98uLL);
    v14 = *(unsigned __int16 *)(a4 + 24);
    v13 = *(_QWORD *)(a4 + 8);
    v15 = *(struct DiagnosticsInfo *)a4;
    v12 = v7;
    wil::SetLastError((wil *)v11, v10);
    if ( *(_QWORD *)a2 )
    {
      wil::details_abi::ThreadLocalData::GetLastError(
        *(wil::details_abi::ThreadLocalData **)a2,
        (struct wil::FailureInfo *)v11,
        *(_DWORD *)(a2 + 8),
        v7);
    }
  }
  wil::details::StagingFailureInformation::StagingFailureInformation(
    v16,
    (const struct wil::FailureInfo *)v11,
    (const struct DiagnosticsInfo *)a4,
    v8);
  v9 = (void (__fastcall *)(_QWORD, struct DiagnosticsInfo *))g_wil_details_internalRecordFeatureError;
  if ( g_wil_details_internalRecordFeatureError
    || (v9 = (void (__fastcall *)(_QWORD, struct DiagnosticsInfo *))g_wil_details_apiRecordFeatureError) != 0LL )
  {
    v9(v5, v16);
  }
}
