/*
 * XREFs of CDesktopSpotlightNextContextMenuVerb_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z
 *     ??$DesktopSpotlightUDKStatusMismatchCheck@AEA_NAEA_NAEAY0BK@$$CBG@FileExplorerTelemetry@@SAXAEA_N0AEAY0BK@$$CBG@Z
 *     ??$make_self@VCDesktopSpotlightNextContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@0@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     isDesktopSpotlightEnabledThroughRegistry
 */

__int64 __fastcall CDesktopSpotlightNextContextMenuVerb_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  bool v11; // di
  LSTATUS v12; // eax
  __int64 v13; // rbx
  LSTATUS v14; // esi
  __int64 v15; // rbx
  bool v16; // r14
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned int v19; // edi
  __int64 v20; // rbx
  int v21; // eax
  bool v22; // [rsp+20h] [rbp-49h] BYREF
  bool v23[7]; // [rsp+21h] [rbp-48h] BYREF
  __int128 v24; // [rsp+28h] [rbp-41h] BYREF
  __int128 v25; // [rsp+38h] [rbp-31h] BYREF
  void **v26; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v27[48]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v28; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a3 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetImpl'::`2'::impl) )
  {
    *(_QWORD *)&v24 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::start(
      (volatile signed __int32 **)&v24,
      &v25);
    v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v27,
      (struct wil::details::IFailureCallback *)&v26,
      0LL,
      1);
    v28 = v24;
    if ( (_QWORD)v24 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 280));
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>((volatile signed __int32 **)&v24);
    v23[0] = IsDesktopSpotlightEnabled(v10);
    v11 = v23[0];
    v22 = 0;
    v12 = isDesktopSpotlightEnabledThroughRegistry(&v22);
    v13 = v28;
    v14 = v12;
    *(_QWORD *)&v24 = v28;
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 280));
    }
    tip2::details::shared_data<0,0,1>::begin_update(v13 + 8);
    *(_BYTE *)(v13 + 276) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((volatile signed __int32 **)&v24);
    v15 = v28;
    v16 = v22;
    *(_QWORD *)&v24 = v28;
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 280));
    }
    tip2::details::shared_data<0,0,1>::begin_update(v15 + 8);
    *(_BYTE *)(v15 + 277) = v16;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((volatile signed __int32 **)&v24);
    FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<bool &,bool &,unsigned short const (&)[26]>(
      v23,
      &v22,
      v17);
    if ( v11 )
    {
      winrt::make_self<CDesktopSpotlightNextContextMenuVerb,>(&v24);
      v20 = v24;
      v21 = (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v24)(v24, a2, a3);
      v19 = v21;
      if ( v21 >= 0 )
      {
        LODWORD(v25) = 0;
        FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>((int *)&v25);
        tip2::details::shared_data<0,0,0>::complete_without_lock(v28 + 8);
        if ( v20 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v24);
        }
        v19 = v14;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          111LL,
          (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
          (const char *)(unsigned int)v21);
        if ( v20 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v24);
        }
      }
    }
    else
    {
      v18 = v28;
      *(_QWORD *)&v24 = v28;
      if ( v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 280));
      }
      tip2::details::shared_data<0,0,1>::begin_update(v18 + 8);
      v19 = -2147221021;
      *(_DWORD *)(v18 + 272) = -2147221021;
      tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((volatile signed __int32 **)&v24);
      LODWORD(v25) = 4;
      FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>((int *)&v25);
      tip2::details::shared_data<0,0,0>::complete_without_lock(v28 + 8);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((__int64)&v26);
    return v19;
  }
  else if ( IsDesktopSpotlightEnabled(v5) )
  {
    *(_QWORD *)&v25 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::start(
      (__int64 *)&v25,
      &v24);
    v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v27,
      (struct wil::details::IFailureCallback *)&v26,
      0LL,
      1);
    v28 = v25;
    if ( (_QWORD)v25 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 336));
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>((volatile signed __int32 **)&v25);
    winrt::make_self<CDesktopSpotlightNextContextMenuVerb,>(&v24);
    v7 = v24;
    v8 = (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v24)(v24, a2, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      LODWORD(v25) = 0;
      FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>((int *)&v25);
      tip2::details::shared_data<0,0,1>::complete_without_lock(v28 + 8);
      if ( v7 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v24);
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v24);
      }
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>((__int64)&v26);
    return v9;
  }
  else
  {
    return 2147746132LL;
  }
}
