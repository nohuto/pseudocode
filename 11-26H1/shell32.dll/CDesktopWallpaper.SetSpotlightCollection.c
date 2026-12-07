/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z
 *     ??$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v8; // di
  char *v10; // rbx
  int v11; // eax
  unsigned int v12; // r14d
  wil::details::in1diag3 *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // edi
  int v19; // eax
  WCHAR *v20; // [rsp+20h] [rbp-5D8h] BYREF
  __int128 v21; // [rsp+28h] [rbp-5D0h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-5C0h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+40h] [rbp-5B8h] BYREF
  WCHAR v24[264]; // [rsp+190h] [rbp-468h] BYREF
  WCHAR pszBuf[264]; // [rsp+3A0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v22 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::start(
    (__int64 *)&v22,
    &v21);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"SettingSpotlightCollectionActivity");
  v23[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v23,
    a4);
  if ( !*((_BYTE *)this + 690) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v8 = 1;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 180, 1, 0) )
    {
      DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v23);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
      return 2147483658LL;
    }
    v10 = (char *)this - 32;
    *(_QWORD *)&v21 = v10;
    BYTE8(v21) = 1;
    v11 = CDesktopWallpaper::_SetSpotlightContent((CFileSource ***)v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = retaddr;
      if ( v11 != -2147024894 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2642LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v11);
      }
      if ( IsDesktopSpotlightEnabled((__int64)v13) )
      {
        if ( v12 == -2147024894 )
        {
          if ( !a2 || !IsDesktopSpotlightImage(a2) || !PathUnExpandEnvStringsW(a2, pszBuf, 0x104u) )
          {
            v8 = 0;
          }
          if ( a3 && IsDesktopSpotlightImage(a3) && PathUnExpandEnvStringsW(a3, v24, 0x104u) )
          {
            v14 = v24;
          }
          else
          {
            v14 = (WCHAR *)&pszStart;
          }
          v20 = v14;
          v15 = pszBuf;
          if ( !v8 )
          {
            v15 = (WCHAR *)&pszStart;
          }
          *(_QWORD *)&v21 = v15;
          DesktopWallpaperTelemetry::SpotlightWallpaperImagesNotFound<unsigned short const *,unsigned short const *>(
            (__int64 *)&v21,
            (__int64 *)&v20);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v23,
          0);
        tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v22);
        _InterlockedExchange((volatile __int32 *)v10 + 188, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v23);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
        return v12;
      }
      v16 = CDesktopWallpaper::_SetSpotlightContent((CFileSource ***)v10, 0LL, 0LL, L"1");
      v18 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2667LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
        _InterlockedExchange((volatile __int32 *)v10 + 188, 0);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v23);
        wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
        return v18;
      }
      DesktopWallpaperTelemetry::SpotlightDefaultWallpaper(v17);
    }
    _InterlockedExchange((volatile __int32 *)v10 + 188, 0);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v23,
      0);
    tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v22);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v23);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
    return 0LL;
  }
  v19 = _DisableSpotlightIfNotSpotlightWallpaper(a2, 1);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2618LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
  }
  LODWORD(v20) = SHRestricted(REST_NOCHANGINGWALLPAPER);
  DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 690, &v20);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v23,
    0);
  tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v22);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v23);
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v22);
  return 2147942405LL;
}
