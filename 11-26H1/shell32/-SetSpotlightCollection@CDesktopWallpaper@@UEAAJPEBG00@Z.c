/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x180277B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C97B4 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C9874 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1801C9DA8 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180206FD4 (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18021C7EC (-StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180277ED0 (--1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ @ 0x180277EFC (-complete@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basi.c)
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z @ 0x180277F20 (--$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ??$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z @ 0x180504AD0 (--$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ @ 0x180509030 (-SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18050C268 (-start@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@t.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // di
  volatile __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // r14d
  wil::details::in1diag3 *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  WCHAR *v19; // [rsp+20h] [rbp-5D8h] BYREF
  void *v20; // [rsp+28h] [rbp-5D0h] BYREF
  char v21; // [rsp+30h] [rbp-5C8h]
  void *v22; // [rsp+38h] [rbp-5C0h] BYREF
  _QWORD v23[42]; // [rsp+40h] [rbp-5B8h] BYREF
  WCHAR v24[264]; // [rsp+190h] [rbp-468h] BYREF
  WCHAR pszBuf[264]; // [rsp+3A0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v22 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::start(
    &v22,
    &v20);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"SettingSpotlightCollectionActivity");
  v23[0] = &DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23,
    a4);
  if ( !*((_BYTE *)this + 690) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v8 = 1;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 180, 1, 0) )
    {
      DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
      return 2147483658LL;
    }
    v10 = (volatile __int32 *)((char *)this - 32);
    v20 = (void *)v10;
    v21 = 1;
    v11 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = retaddr;
      if ( v11 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA52,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v11);
      if ( IsDesktopSpotlightEnabled((__int64)v13) )
      {
        if ( v12 == -2147024894 )
        {
          if ( !a2 || !IsDesktopSpotlightImage(a2) || !PathUnExpandEnvStringsW(a2, pszBuf, 0x104u) )
            v8 = 0;
          if ( a3 && IsDesktopSpotlightImage(a3) && PathUnExpandEnvStringsW(a3, v24, 0x104u) )
            v14 = v24;
          else
            v14 = (WCHAR *)&pszStart;
          v19 = v14;
          v15 = pszBuf;
          if ( !v8 )
            v15 = (WCHAR *)&pszStart;
          v20 = v15;
          DesktopWallpaperTelemetry::SpotlightWallpaperImagesNotFound<unsigned short const *,unsigned short const *>(
            &v20,
            &v19);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v23,
          0);
        tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v22);
        _InterlockedExchange(v10 + 188, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
        return v12;
      }
      v16 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)v10, 0LL, 0LL, L"1");
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA6B,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
        _InterlockedExchange(v10 + 188, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
        return v17;
      }
      DesktopWallpaperTelemetry::SpotlightDefaultWallpaper();
    }
    _InterlockedExchange(v10 + 188, 0);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v23,
      0);
    tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v22);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
    return 0LL;
  }
  v18 = _DisableSpotlightIfNotSpotlightWallpaper(a2, 1);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA3A,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v18);
  LODWORD(v19) = SHRestricted(REST_NOCHANGINGWALLPAPER);
  DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 690, &v19);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v23,
    0);
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(&v22);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23);
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
  return 2147942405LL;
}
