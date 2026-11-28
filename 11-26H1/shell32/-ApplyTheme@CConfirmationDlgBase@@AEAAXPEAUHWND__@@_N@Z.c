/*
 * XREFs of ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180425D40
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8C40 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426B0C (-UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180387800 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOpera_ea_180387800.c)
 *     ??$CopyEngineConfirmationDialogShown@W4DialogHost@@AEAU_GUID@@AEAH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@AEAU_GUID@@AEAH@Z @ 0x180425A74 (--$CopyEngineConfirmationDialogShown@W4DialogHost@@AEAU_GUID@@AEAH@CopyEngineDialogTelemetry@@SA.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180425BBC (--1-$com_ptr_t@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x180425BDC (--1-$test_data_control@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@1@XZ @ 0x180425C20 (--C-$tip_test@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@t.c)
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426960 (-SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180426CD0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConfirmationDlgBase::ApplyTheme(CConfirmationDlgBase *this, HWND a2, unsigned __int8 a3)
{
  LPARAM v3; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  HBRUSH SolidBrush; // rax
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  int pvAttribute; // [rsp+40h] [rbp-10h] BYREF

  v3 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  v10 = 0LL;
  v6 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>::ensure_data(&v10);
  tip2::details::shared_data<0,0,0>::start(*v6 + 8LL, &v11);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    (void **)this + 2,
    0LL);
  pvAttribute = (unsigned __int8)ShouldAppsUseDarkMode(v7);
  DwmSetWindowAttribute(a2, 0x14u, &pvAttribute, 4u);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>::operator->(
                (__int64)&v10,
                (__int64 *)&v9)
           + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>::~test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>(&v9);
  v11 = *(_OWORD *)(*(__int64 (__fastcall **)(CConfirmationDlgBase *))(*(_QWORD *)this + 8LL))(this);
  LODWORD(v9) = 1;
  CopyEngineDialogTelemetry::CopyEngineConfirmationDialogShown<enum DialogHost,_GUID &,int &>(
    (int *)&v9,
    &v11,
    &pvAttribute);
  if ( (_BYTE)v3 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow((CConfirmationDlgBase *)((char *)this + 32), a2, 1, 0);
    SetWindowTheme(a2, L"Explorer", 0LL);
  }
  CConfirmationDlgBase::SetColorForDialog(this, a2);
  SolidBrush = CreateSolidBrush(*((_DWORD *)this + 7));
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    (void **)this + 2,
    SolidBrush);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  EnumChildWindows(a2, (WNDENUMPROC)lambda_cc87f15ad2d06e41b2bb6d58889b2587_::_lambda_invoker_cdecl_, v3);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>::operator->(
                (__int64)&v10,
                (__int64 *)&v9)
           + 273) = 1;
  tip2::test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>::~test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>>(&v9);
  if ( v10 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v10 + 8);
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>,wil::err_returncode_policy>(&v10);
}
