/*
 * XREFs of ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180269170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180019EE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18026940C (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x180330400 (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 *     ??$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@0@@Z @ 0x1804F03C0 (--$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackg.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804F0AAC (--1-$test_data_control@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804F0B54 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804F11A0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion@@@details@wil@@QEAA_NXZ @ 0x1804F15E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnM.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804F1BAC (-start@-$tip_test@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::Invoke(
        CDesktopSpotlightOpenContextMenuVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const WCHAR *v4; // rax
  __int64 v5; // rbx
  signed int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int LastError; // ebx
  const char *v11; // r9
  __int64 v12; // rbx
  int v13; // eax
  int v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[24]; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void **v18; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v19[48]; // [rsp+B8h] [rbp-48h] BYREF
  int v20[2]; // [rsp+E8h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  *(_QWORD *)v15 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::start(
    v15,
    v16,
    a3);
  v18 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)&v18,
    0LL,
    1);
  *(_QWORD *)v20 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v15 + 280LL));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>(v15);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 256;
  pExecInfo.lpVerb = L"open";
  if ( *((_QWORD *)this + 5)
    || (int)CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(this) >= 0 )
  {
    v4 = (const WCHAR *)((char *)this + 24);
    if ( *((_QWORD *)this + 6) > 7uLL )
      v4 = *(const WCHAR **)v4;
  }
  else
  {
    v4 = &pszStart;
  }
  pExecInfo.lpFile = v4;
  if ( !*v4 )
  {
    v15[0] = 0;
    FileExplorerTelemetry::BackgroundContextMenuSpotlightOptionsNotAvailableReason<enum FileExplorerTelemetry::SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum>(v15);
    goto LABEL_28;
  }
  v5 = *(_QWORD *)v20;
  *(_QWORD *)v15 = *(_QWORD *)v20;
  if ( *(_QWORD *)v20 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  tip2::details::shared_data<0,0,1>::begin_update(v5 + 8);
  *(_BYTE *)(v5 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(v15);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::GetImpl'::`2'::impl) )
  {
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xB8,
                    (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
                    v11);
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  if ( ShellExecuteExW(&pExecInfo) )
  {
LABEL_22:
    v12 = *(_QWORD *)v20;
    *(_QWORD *)v15 = *(_QWORD *)v20;
    if ( *(_QWORD *)v20 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
    tip2::details::shared_data<0,0,1>::begin_update(v12 + 8);
    *(_BYTE *)(v12 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(v15);
    v13 = SpotlightHotspotHandler_Action(L"LearnMoreFromRightClickContextMenu");
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_29;
    }
    v15[0] = 2;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(v15);
LABEL_28:
    tip2::details::shared_data<0,0,0>::complete_without_lock(*(_QWORD *)v20 + 8LL);
    LastError = 0;
    goto LABEL_29;
  }
  v6 = GetLastError();
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  v8 = *(_QWORD *)v20;
  *(_QWORD *)v15 = *(_QWORD *)v20;
  if ( *(_QWORD *)v20 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  tip2::details::shared_data<0,0,1>::begin_update(v8 + 8);
  *(_DWORD *)(v8 + 276) = v7;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(v15);
  v9 = *(_QWORD *)v20;
  *(_QWORD *)v15 = *(_QWORD *)v20;
  if ( *(_QWORD *)v20 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  tip2::details::shared_data<0,0,1>::begin_update(v9 + 8);
  LastError = *(_DWORD *)(v9 + 276);
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(v15);
LABEL_29:
  tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(&v18);
  return LastError;
}
