/*
 * XREFs of ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 * Callers:
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateWarningText@details@MaliciousTextScanning@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG0@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled
 */

// Hidden C++ exception states: #wind=3
bool __fastcall MaliciousTextScanning::TryDoesUserTrustTextPrompt(
        MaliciousTextScanning *this,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // r14d
  volatile signed __int32 **v7; // rax
  __int64 v8; // r8
  int v9; // eax
  bool v10; // bl
  int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+28h] [rbp-D8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+E8h] [rbp-18h] BYREF
  int v17; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v18; // [rsp+F4h] [rbp-Ch]
  int v19; // [rsp+FCh] [rbp-4h]
  __int64 v20; // [rsp+100h] [rbp+0h]
  void **v21; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v22[48]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v23; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v5 = (int)a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  *(_QWORD *)v12 = 0LL;
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::operator->(
                (volatile signed __int32 **)v12,
                (volatile signed __int32 **)&v13)
  + 272) = a3 == 0LL;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>((volatile signed __int32 **)&v13);
  if ( *(_QWORD *)v12 && tip2::details::shared_data<0,0,1>::has_ever_started(*(_QWORD *)v12 + 8LL) )
  {
    wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)v12);
  }
  v7 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::ensure_data((volatile signed __int32 **)v12);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v7 + 2), &v13);
  v21 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)&v21,
    0LL,
    1);
  v23 = *(_QWORD *)v12;
  if ( *(_QWORD *)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v12 + 280LL));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v17 = 7;
  v18 = a3 != 0LL ? 52200LL : 52198LL;
  v19 = 6;
  v20 = a3 != 0LL ? 52199LL : 52197LL;
  MaliciousTextScanning::details::CreateWarningText((void **)&v16, v5, (__int64)a3);
  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = (HWND)this;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hMainIcon = (HICON)0xFFFF;
  pTaskConfig.pszWindowTitle = (PCWSTR)4189;
  pTaskConfig.pszMainInstruction = (PCWSTR)52192;
  pTaskConfig.pszFooter = (PCWSTR)52196;
  pTaskConfig.pszContent = v16;
  pTaskConfig.cButtons = 2;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v17;
  pTaskConfig.nDefaultButton = 7;
  pnButton = -1;
  v9 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\shell32\\RunDialogContentWarning.h",
      (const char *)(unsigned int)v9,
      v12[0]);
  }
  v10 = pnButton == 6;
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::operator->(
                (volatile signed __int32 **)v12,
                (volatile signed __int32 **)&v13)
  + 273) = v10;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>((volatile signed __int32 **)&v13);
  if ( *(_QWORD *)v12 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(*(_QWORD *)v12 + 8LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v16);
  tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>((__int64)&v21);
  wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>((volatile signed __int32 **)v12);
  return v10;
}
