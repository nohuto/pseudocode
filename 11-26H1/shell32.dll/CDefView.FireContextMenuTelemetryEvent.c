/*
 * XREFs of ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ??$BackgroundContextMenuOptionsInvokeTrackForSpotlight@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     IsDesktopSpotlightUDKEnabled
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::FireContextMenuTelemetryEvent(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IContextMenu *a4,
        struct IShellItemArray *a5)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct IUnknown *v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  void **v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v20[80]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v21; // [rsp+ECh] [rbp-14h]
  int v22; // [rsp+F4h] [rbp-Ch]
  __int16 v23; // [rsp+F8h] [rbp-8h]
  char v24; // [rsp+FAh] [rbp-6h]
  __int64 v25; // [rsp+100h] [rbp+0h]
  unsigned int v26; // [rsp+108h] [rbp+8h]
  __int64 v27; // [rsp+110h] [rbp+10h] BYREF
  int v28; // [rsp+118h] [rbp+18h]
  unsigned __int16 v29[80]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3 - 30977 > 0x1FE )
  {
    CDefView::_GetCommandString((CDefView *)a1, (const WCHAR *)a3, (char *)v29, 0x50u);
  }
  else
  {
    ContextMenu_GetCommandStringVerb(a4, a3 - 30977, v29, 80);
  }
  v19 = 0;
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v20[0] = 0;
  v18 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v25 = a2;
  v26 = a3;
  v27 = 0LL;
  v28 = -1;
  StringCchCopyW(v20, 0x50uLL, v29);
  v22 = *(_DWORD *)(a1 + 1956);
  LOBYTE(v23) = *(_BYTE *)(a1 + 1952);
  *(_DWORD *)(a1 + 1956) = 0;
  *(_BYTE *)(a1 + 1952) = 0;
  TelemetryCorrelationVectorServiceProvider::Make(
    (volatile signed __int32 **)&v17,
    (IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
  v9 = (volatile signed __int32 *)v17;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    &v16,
    (IUnknown *)v17,
    (IUnknown *)a4,
    (struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
  {
    if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        v12,
        96,
        (__int64)v16,
        a5,
        (__int64)&v18);
    }
  }
  else if ( FileExplorerTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
      v14,
      96,
      v16,
      a5,
      (FileExplorerTelemetryCommon::ActionDetails *)&v18);
  }
  if ( IsDesktopSpotlightUDKEnabled() )
  {
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v18);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v18);
    if ( v20[0] )
    {
      FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v18);
      v17 = v20;
      FileExplorerTelemetry::BackgroundContextMenuOptionsInvokeTrackForSpotlight<unsigned short const *>((__int64 *)&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v9 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
}
