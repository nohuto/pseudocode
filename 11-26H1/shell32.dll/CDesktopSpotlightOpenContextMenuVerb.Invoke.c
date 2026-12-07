/*
 * XREFs of ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z
 *     ??$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@0@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     memset_0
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
  __int128 v16; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void **v18; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v19[48]; // [rsp+B8h] [rbp-48h] BYREF
  int v20[2]; // [rsp+E8h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  *(_QWORD *)v15 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::start(
    (volatile signed __int32 **)v15,
    &v16);
  v18 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)&v18,
    0LL,
    1);
  *(_QWORD *)v20 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v15 + 280LL));
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>((volatile signed __int32 **)v15);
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
    {
      v4 = *(const WCHAR **)v4;
    }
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
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  }
  tip2::details::shared_data<0,0,1>::begin_update(v5 + 8);
  *(_BYTE *)(v5 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((volatile signed __int32 **)v15);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::GetImpl'::`2'::impl) )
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
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
    }
    tip2::details::shared_data<0,0,1>::begin_update(v12 + 8);
    *(_BYTE *)(v12 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((volatile signed __int32 **)v15);
    v13 = SpotlightHotspotHandler_Action(L"LearnMoreFromRightClickContextMenu");
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        187LL,
        (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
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
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
  }
  v8 = *(_QWORD *)v20;
  *(_QWORD *)v15 = *(_QWORD *)v20;
  if ( *(_QWORD *)v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  }
  tip2::details::shared_data<0,0,1>::begin_update(v8 + 8);
  *(_DWORD *)(v8 + 276) = v7;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((volatile signed __int32 **)v15);
  v9 = *(_QWORD *)v20;
  *(_QWORD *)v15 = *(_QWORD *)v20;
  if ( *(_QWORD *)v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v20 + 280LL));
  }
  tip2::details::shared_data<0,0,1>::begin_update(v9 + 8);
  LastError = *(_DWORD *)(v9 + 276);
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((volatile signed __int32 **)v15);
LABEL_29:
  tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((__int64)&v18);
  return LastError;
}
