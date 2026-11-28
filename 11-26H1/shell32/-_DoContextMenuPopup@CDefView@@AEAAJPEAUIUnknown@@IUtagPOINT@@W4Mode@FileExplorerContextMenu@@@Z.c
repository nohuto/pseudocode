/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68
 * Callers:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800B3DA8 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800D0938 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180336D70 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001A1E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180030A74 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x1800465B8 (--$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA-AV01@AEAUtagPOINT@@$$QEAU_.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800B4A1C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800B4B14 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Detai.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@2@XZ @ 0x1800DDEE4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800DDF10 (--0-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AE.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE268 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800DF698 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DF6D4 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@A.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DF72C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E025C (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E02A0 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E0FCC (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E1C84 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E2D14 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E2D44 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z @ 0x1800E4068 (-SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z.c)
 *     ??1ContextMenu@FileExplorerTelemetry@@QEAA@XZ @ 0x1800E462C (--1ContextMenu@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801B9F44 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1801BEEF4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C6664 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801C8A38 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x1801D2B24 (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x1801D9BAC (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA-.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801E1090 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ @ 0x180214938 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_180214938.c)
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180228F3C (--1-$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V-$CSimpleArraySt.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x18022D370 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x180234448 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180237E9C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAA.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180237EFC (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180237FD4 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x180238478 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180238538 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AE.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180238598 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802385B8 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180238AFC (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returnco.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x180336364 (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1803412E0 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ @ 0x18034C7F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ.c)
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18034D1A0 (-complete_and_ignore@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip.c)
 *     wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset @ 0x18034DEDC (wil--details--lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___--reset.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18034EBE4 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CDefView::_DoContextMenuPopup(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        unsigned int a3,
        struct tagPOINT a4,
        int a5)
{
  __int64 *v9; // r13
  __int64 *v10; // rax
  const char *v11; // rdx
  const char *v12; // rax
  const char *v13; // rdx
  const char *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  SHORT KeyState; // ax
  __int64 v18; // r8
  unsigned int v19; // esi
  __int64 v20; // rcx
  bool ShouldShowMiniMenu; // bl
  const char *v22; // rdx
  const char *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned int (__fastcall *v26)(__int64, LPVOID *, struct tagPOINT); // r10
  volatile signed __int32 *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // r15d
  _DWORD *v32; // r12
  HMENU PopupMenu; // rdi
  unsigned int LocationContext; // r15d
  char v35; // bl
  __int64 CLSID; // rax
  __int128 v37; // xmm6
  struct _GUID *v38; // r8
  int v39; // ebx
  CDefView *v40; // rcx
  int v41; // esi
  char IsEnabled; // al
  LPVOID v43; // rcx
  bool v44; // zf
  void (__fastcall *v45)(LPVOID, __int64); // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  char v48; // al
  int v49; // r13d
  unsigned int v50; // r13d
  __int64 v51; // rcx
  void (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // r9
  unsigned int v53; // r12d
  int v54; // esi
  char v55; // al
  int v56; // edx
  HMENU v57; // rbx
  int v58; // edx
  __int64 v59; // rcx
  IUnknown *v60; // rcx
  const struct _GUID *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  LPARAM v64; // rbx
  _QWORD *v65; // rax
  AccessibilityHelpers *v66; // rcx
  struct IShellItemArray *v67; // rdx
  int v68; // ebx
  const char *v69; // rdx
  const char *v70; // rax
  _QWORD v71[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+60h] [rbp-A8h]
  IUnknown *v73[4]; // [rsp+68h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-80h] BYREF
  __int64 v75; // [rsp+90h] [rbp-78h] BYREF
  struct IDataObject *v76[2]; // [rsp+98h] [rbp-70h] BYREF
  void *ppv[2]; // [rsp+A8h] [rbp-60h] BYREF
  MENUITEMINFOW mii; // [rsp+B8h] [rbp-50h] BYREF
  char v79; // [rsp+108h] [rbp+0h] BYREF
  int v80; // [rsp+10Ch] [rbp+4h] BYREF
  void *v81; // [rsp+110h] [rbp+8h] BYREF
  struct IShellItemArray *v82; // [rsp+118h] [rbp+10h] BYREF
  struct IShellItemArray *v83; // [rsp+120h] [rbp+18h] BYREF
  struct tagPOINT v84; // [rsp+128h] [rbp+20h] BYREF
  LPVOID pv[3]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v86[8]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v87[24]; // [rsp+150h] [rbp+48h] BYREF
  int v88; // [rsp+168h] [rbp+60h]
  LPVOID v89; // [rsp+180h] [rbp+78h]
  _BYTE v90[64]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v91[42]; // [rsp+1C8h] [rbp+C0h] BYREF
  LPVOID v92[2]; // [rsp+318h] [rbp+210h] BYREF
  LPVOID v93[4]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v94[528]; // [rsp+348h] [rbp+240h] BYREF

  v84 = a4;
  v9 = (__int64 *)(a1 + 1576);
  v10 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data((void **)(a1 + 1576));
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
    (__int64)v86,
    v10);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
  {
    v12 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v11);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1584,
      10LL,
      v12);
    v14 = tip2::details::reason_string((tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion", v13);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1592,
      4LL,
      v14);
    v81 = 0LL;
    v15 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::ensure_data(&v81);
    tip2::details::shared_data<1,0,0>::start(*v15 + 8LL, v93);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::operator=(
      a1 + 1584,
      &v81);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>(&v81);
    v81 = 0LL;
    v16 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(&v81);
    tip2::details::shared_data<1,0,0>::start(*v16 + 8LL, v93);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::operator=(
      a1 + 1592,
      &v81);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>(&v81);
  }
  KeyState = GetKeyState(16);
  v19 = a3 | 0x100;
  v20 = 0LL;
  if ( KeyState >= 0 )
    v19 = a3;
  if ( !a5 )
  {
    ShouldShowMiniMenu = CDefView::ShouldShowMiniMenu((CDefView *)a1, v19);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                  (__int64)v9,
                  (__int64 *)v93)
             + 289) = ShouldShowMiniMenu;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v93);
    if ( ShouldShowMiniMenu )
    {
      CDefView::TryGetContextMenuPresenter(a1, (__int64 *)&v81);
      if ( v81 )
      {
        *(_OWORD *)v93 = *(_OWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                                      v9,
                                      ppv);
        if ( !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v26)(v25, v93, a4) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                        (__int64)v9,
                        (__int64 *)v93)
                   + 281) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v93);
          tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
          tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v86);
          return 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
    }
    else
    {
      a5 = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
      {
        if ( (v19 & 0x100) != 0 && GetKeyState(121) >= 0 )
        {
          v23 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::shift_right_click_win10_menu_shown",
                  v22);
          v24 = 3LL;
        }
        else
        {
          v23 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::should_show_legacy_menu",
                  v22);
          v24 = 9LL;
        }
        tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
          a1 + 1584,
          v24,
          v23);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v20,
      &Shell32_GeneratingContextMenu_Start,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v93);
  v28 = (volatile signed __int32 *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data((void **)v9);
  pv[0] = (LPVOID)v28;
  if ( v28 )
    _InterlockedAdd(v28 + 76, 1u);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v28 + 2));
  *((_BYTE *)v28 + 291) = 1;
  if ( v28 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v28 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>,wil::err_returncode_policy>::reset(pv);
    if ( pv[0] )
      tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release((volatile signed __int32 *)pv[0]);
  }
  punk = 0LL;
  v31 = (**a2)(a2, &GUID_000214e4_0000_0000_c000_000000000046, &punk);
  if ( v31 >= 0 )
  {
    ppv[0] = 0LL;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, ppv) < 0 )
    {
      v82 = 0LL;
      v80 = 4;
      LODWORD(v92[0]) = 0;
      v31 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
              (__int64 *)&v82,
              v92,
              &v80);
      if ( v31 >= 0 )
      {
        ((void (__fastcall *)(struct IShellItemArray *, __int64))v82->lpVtbl->BindToHandler)(v82, a1);
        IUnknown_SetSite(
          punk,
          (IUnknown *)((unsigned __int64)&v82[5] & ((unsigned __int128)-(__int128)(unsigned __int64)v82 >> 64)));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    v32 = (_DWORD *)(a1 + 696);
    *(struct tagPOINT *)(a1 + 696) = a4;
    if ( v31 < 0 || (PopupMenu = CreatePopupMenu()) == 0LL )
    {
      v31 = -2147024882;
LABEL_118:
      *v32 = 0;
      *(_DWORD *)(a1 + 700) = 0;
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_119;
    }
    LocationContext = 0;
    v82 = 0LL;
    v81 = 0LL;
    if ( (v19 & 0x80u) == 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
        LocationContext = CDefView::GetLocationContext(a1, 0LL);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
      if ( (int)CDefView::_GetItems((CDefView *)a1, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v82) >= 0 )
      {
        v35 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
        if ( (int)IShellItemArray_GetItemAt(v82, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v81) < 0 )
        {
          v37 = *(_OWORD *)v93;
        }
        else
        {
          CLSID = GetCLSID(pv, v81);
          v37 = *(_OWORD *)CLSID;
          v35 = *(_BYTE *)(CLSID + 16);
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
          LocationContext = CDefView::GetLocationContext(a1, v82);
        if ( v35 )
        {
          *(_OWORD *)pv = v37;
          v38 = (struct _GUID *)pv;
          goto LABEL_44;
        }
      }
    }
    *(_OWORD *)v76 = 0LL;
    v38 = (struct _GUID *)v76;
LABEL_44:
    FileExplorerTelemetry::ContextMenu::Start<tagPOINT &,_GUID>((FileExplorerTelemetry::ContextMenu *)v91, &v84, v38);
    v39 = v19 | CDefView::_GetExplorerFlag((CDefView *)a1);
    v93[0] = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
           v93) >= 0 )
    {
      v39 |= 0x20000u;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v93[0] + 16LL))(v93[0]);
    }
    v41 = v39 | 0x20;
    if ( (v39 & 0x80u) != 0 )
      v41 = v39;
    if ( a5 )
    {
      v49 = 1024;
      goto LABEL_61;
    }
    v92[0] = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           v92) < 0 )
    {
LABEL_59:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v92);
      v49 = 33792;
LABEL_61:
      v50 = v41 | v49;
      CDefView::SetContextMenuCapability(v40, PopupMenu);
      if ( v88 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v87);
      v31 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
              punk,
              PopupMenu,
              0LL,
              30977LL,
              31487,
              v50);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::watch_errors(
        a1 + 1576,
        (__int64)v90);
      if ( v31 >= 0 )
      {
        v51 = 0LL;
        v75 = 0LL;
        v52 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 640);
        if ( v52 )
        {
          (**v52)(*(_QWORD *)(a1 + 640), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v75);
          v51 = v75;
        }
        v53 = 0;
        if ( *(_QWORD *)(a1 + 648) )
        {
          v54 = v50 & 0x80;
          if ( (v50 & 0x80) != 0 )
          {
            v55 = 0;
            v80 = 0;
            if ( v51 )
            {
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 64LL))(v51, &v80);
              v55 = v80;
            }
            if ( (v55 & 8) == 0 )
            {
              v57 = SHLoadPopupMenu(g_hinst, 0x104u);
              if ( v57 )
              {
                if ( v75
                  && !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(*(_QWORD *)v75 + 56LL))(
                        v75,
                        a1,
                        v94,
                        260LL) )
                {
                  mii.cbSize = 80;
                  memset_0(&mii.fMask, 0, 0x4CuLL);
                  *(_QWORD *)&mii.fMask = 16LL;
                  mii.dwTypeData = (LPWSTR)v94;
                  SetMenuItemInfoW(v57, 0, 1024, &mii);
                }
                if ( (v80 & 0x40) != 0 && (*(_QWORD *)(a1 + 760) || (int)LoadShield((HBITMAP *)(a1 + 760)) >= 0) )
                {
                  SHEnableMenuCheckMarkOrBmp(v57, v56);
                  mii.cbSize = 80;
                  memset_0(&mii.fMask, 0, 0x4CuLL);
                  mii.fMask = 128;
                  mii.hbmpItem = *(HBITMAP *)(a1 + 760);
                  if ( SetMenuItemInfoW(v57, 0, 1024, &mii) )
                    SHEnableMenuCheckMarkOrBmp(PopupMenu, v58);
                }
                v53 = 1;
                Shell_MergeMenus(PopupMenu, v57, 0, 0x7026u, 0xFFFFFFFF, 1u);
                SetMenuDefaultItem(PopupMenu, 0, 0x400u);
                DestroyMenu(v57);
              }
              else
              {
                v31 = -2147024882;
              }
            }
          }
        }
        else
        {
          v54 = v50 & 0x80;
        }
        if ( v31 >= 0 )
        {
          if ( v54 )
          {
            v59 = *(_QWORD *)(a1 + 1296);
            if ( v59 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v59 + 304LL))(
                v59,
                PopupMenu,
                v53,
                a1 + 696);
          }
          _SHPrettyMenu(PopupMenu);
          if ( v75 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v75 + 48LL))(v75, a1, 2LL);
          IUnknown_SetSite(*(IUnknown **)(a1 + 656), 0LL);
          SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 656));
          IUnknown_SetSite(*(IUnknown **)(a1 + 664), 0LL);
          SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 664));
          v60 = punk;
          *(_QWORD *)(a1 + 664) = punk;
          ((void (__fastcall *)(IUnknown *))v60->lpVtbl->AddRef)(v60);
          v76[0] = 0LL;
          if ( (int)IUnknown_GetSelection(*(struct IUnknown **)(a1 + 664), v61, (void **)v76) >= 0 )
          {
            LODWORD(v92[0]) = 1;
            DataObj_SetBlobWithIndex(v76[0], g_cfUIDisplayed, v92, 4u);
            ((void (__fastcall *)(struct IDataObject *))v76[0]->lpVtbl->Release)(v76[0]);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v62,
              &Shell32_GeneratingContextMenu_Stop,
              v63,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v92);
          v64 = 0LL;
          if ( *(_BYTE *)(a1 + 1124) )
            v64 = SetMessageExtraInfo(4283520896LL);
          v79 = 0;
          v80 = 0;
          v65 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v65 )
          {
            *v65 = 0LL;
            v65[1] = 0LL;
            v65[2] = 0LL;
            v65[3] = 0LL;
          }
          else
          {
            v65 = 0LL;
          }
          pv[0] = v65;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            0);
          if ( pv[0]
            && (int)CDefView::AllowDarkModeContextMenu(
                      (CDefView *)a1,
                      (struct SetDarkModeForWindows *)pv[0],
                      (enum PreferredAppMode *)&v80) >= 0 )
          {
            v79 = 1;
          }
          v71[0] = &v79;
          v71[1] = pv;
          v71[2] = &v80;
          LOBYTE(v72) = 1;
          memset(v73, 0, sizeof(v73));
          *(_BYTE *)(a1 + 1517) = !AccessibilityHelpers::IsScreenReaderEnabled(v66);
          if ( *(_BYTE *)(a1 + 1124) )
          {
            SetMessageExtraInfo(v64);
            *(_BYTE *)(a1 + 1124) = 0;
          }
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                        a1 + 1576,
                        (__int64 *)v92)
                   + 282) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v92);
          v67 = 0LL;
          v83 = 0LL;
          if ( v54 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
            CDefView::_GetItems((CDefView *)a1, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v83);
            v67 = v83;
          }
          if ( a5 )
          {
            v68 = CDefView::GetLocationContext(a1, v67);
            *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                           a1 + 1576,
                           (__int64 *)v92)
                      + 276) = v68;
            tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v92);
            tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(a1 + 1576));
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
            {
              v70 = tip2::details::reason_string((tip2::details *)"Reason", v69);
              tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
                a1 + 1584,
                9LL,
                v70);
              tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(a1 + 1584));
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62166875>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62166875>::GetImpl'::`2'::impl) )
              ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ(a1);
            CDefView::DoClassicMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, &v84, v83);
            CDefView::CleanupAfterContextMenu((CDefView *)a1);
          }
          else
          {
            CDefView::DoCuratedContextMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, v50, &v84);
            PopupMenu = 0LL;
          }
          wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset(v71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
          CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(v73);
          wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset(v71);
          wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(pv);
        }
        SafeRelease<IUpdatableItemSet>(&v75);
        v32 = (_DWORD *)(a1 + 696);
      }
      DestroyMenu(PopupMenu);
      if ( *(_DWORD *)v91[34] == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v91);
      tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v90);
      FileExplorerTelemetry::ContextMenu::~ContextMenu((FileExplorerTelemetry::ContextMenu *)v91);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
      goto LABEL_118;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
      v43 = v92[0];
      v44 = IsEnabled == 0;
      v45 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v92[0] + 32LL);
      if ( !v44 )
      {
        v46 = 41536LL;
LABEL_56:
        v45(v43, v46);
        FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext(punk, LocationContext);
        goto LABEL_59;
      }
      v47 = 41024LL;
    }
    else
    {
      v48 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
      v43 = v92[0];
      v44 = v48 == 0;
      v45 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v92[0] + 32LL);
      if ( !v44 )
      {
        v46 = 8768LL;
        goto LABEL_56;
      }
      v47 = 8256LL;
    }
    v45(v43, v47);
    goto LABEL_59;
  }
LABEL_119:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v29, &Shell32_InvokingContextMenu_Stop, v30, 1u, (PEVENT_DATA_DESCRIPTOR)v93);
  if ( v89 )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release((volatile signed __int32 *)v89);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v87);
  return (unsigned int)v31;
}
