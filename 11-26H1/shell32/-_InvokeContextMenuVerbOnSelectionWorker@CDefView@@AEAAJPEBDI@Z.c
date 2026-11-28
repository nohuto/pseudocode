/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1800B4248 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B844C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003060C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003E324 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006FF00 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006FFA8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_18006FFA8.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180070004 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180070004.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180070038 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1800B32F4 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1800B35A8 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1800B38CC (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1800B3A70 (SHInvokeCommandOnBackgroundThread.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800B4A1C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800B4A48 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1800B57D0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800B5A64 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18011D274 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18011D2D0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801D6808 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA684 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA750 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x1801FA828 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ??1FileActionMetadata@@UEAA@XZ @ 0x1801FA88C (--1FileActionMetadata@@UEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NXZ @ 0x1802165D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@d_ea_1802165D0.c)
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x18021F1B4 (-SetActionName@FileActionMetadata@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x180226EF8 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180233900 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemetryCommon@@PEBG@Z @ 0x18023812C (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemet.c)
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x180244C98 (-SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1802A6BBC (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_b90529173ef11c0999d1d0078013c5f0_::_lambda_b90529173ef11c0999d1d0078013c5f0_ @ 0x180331BD4 (_lambda_b90529173ef11c0999d1d0078013c5f0_--_lambda_b90529173ef11c0999d1d0078013c5f0_.c)
 *     _lambda_b90529173ef11c0999d1d0078013c5f0_::operator() @ 0x180332A4C (_lambda_b90529173ef11c0999d1d0078013c5f0_--operator().c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x180334C9C (-ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QE.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x180334D78 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(IStream **this, PCSTR pszSrc, char a3)
{
  struct IUnknown *v6; // r13
  __int64 v7; // r14
  struct IShellItemArray *v8; // rbx
  int ExplorerFlag; // r15d
  int v10; // ebx
  char IsEnabled; // al
  unsigned __int64 v12; // rdx
  __int128 v13; // rcx
  int v15; // eax
  int Error; // esi
  char v17; // al
  int v18; // ecx
  void *v19; // rbx
  IUnknown *v20; // r8
  int v21; // r9d
  IUnknown *v22; // rdx
  struct IUnknown *v23; // r15
  IStream *v24; // rcx
  __int64 v25; // rax
  const unsigned __int16 *v26; // rdx
  char v27; // al
  IStream *v28; // rcx
  int v29; // eax
  wil::details::in1diag3 *v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 *v37; // rax
  __int64 v38; // rcx
  int v39; // [rsp+40h] [rbp-C0h]
  struct IUnknown *v40; // [rsp+48h] [rbp-B8h] BYREF
  char v41; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+84h] [rbp-7Ch] BYREF
  IUnknown *v46; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  void **v49; // [rsp+A0h] [rbp-60h] BYREF
  GUID v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  __int128 v54; // [rsp+D0h] [rbp-30h]
  __m128i si128; // [rsp+E0h] [rbp-20h]
  __int128 v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+100h] [rbp+0h]
  char v58; // [rsp+108h] [rbp+8h]
  __int128 v59; // [rsp+110h] [rbp+10h]
  __int128 v60; // [rsp+120h] [rbp+20h]
  __int128 v61; // [rsp+130h] [rbp+30h] BYREF
  void **v62; // [rsp+140h] [rbp+40h] BYREF
  int v63; // [rsp+148h] [rbp+48h]
  unsigned __int16 v64[80]; // [rsp+14Ch] [rbp+4Ch] BYREF
  __int64 v65; // [rsp+1ECh] [rbp+ECh]
  int v66; // [rsp+1F4h] [rbp+F4h]
  __int16 v67; // [rsp+1F8h] [rbp+F8h]
  char v68; // [rsp+1FAh] [rbp+FAh]
  void **v69; // [rsp+200h] [rbp+100h] BYREF
  char v70[272]; // [rsp+208h] [rbp+108h] BYREF
  volatile signed __int32 *v71; // [rsp+318h] [rbp+218h] BYREF
  char v72[48]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pwszDst[64]; // [rsp+350h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v6 = (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
  TelemetryCorrelationVectorServiceProvider::Make(&v48, v6);
  v7 = v48;
  v8 = 0LL;
  v42 = 0LL;
  if ( v48 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      &v42,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v7 + 48),
      (char **)&v42);
    v8 = v42;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v69,
    (__int64)"DefViewInvoke");
  v69 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)&v69,
    (const char *)v8);
  if ( v8 )
    CoTaskMemFree(v8);
  ExplorerFlag = CDefView::_GetExplorerFlag((CDefView *)this);
  v10 = 0;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand((CDefView *)this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v42, (CWRLObjectWithGITSite *)v7, v6);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(&v62, 2LL, &pszStart);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
      v13 = -(__int128)(unsigned __int64)this[144];
      *((_QWORD *)&v13 + 1) &= 0xFFFFFFFFFFFFFFF8uLL;
      if ( IsEnabled )
      {
        if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v13, v12) )
        {
          wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
            v13,
            _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
          FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails_(
            v13,
            35LL,
            v42,
            *(IStream **)((char *)this + *((_QWORD *)&v13 + 1) + 1160),
            &v62);
        }
      }
      else if ( FileExplorerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v13,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
          v13,
          35LL,
          v42,
          *(IStream **)((char *)this + *((_QWORD *)&v13 + 1) + 1160),
          &v62);
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v69, 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)&v69);
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
      return 1LL;
    }
    if ( (a3 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else if ( (a3 & 0x10) != 0 )
    {
      pszSrc = "opennewtab";
    }
    else
    {
      v10 = 2;
      if ( (a3 & 4) != 0 )
        ExplorerFlag |= 5u;
      else
        ExplorerFlag |= 1u;
    }
  }
  v15 = v10 | 4;
  if ( !pszSrc )
    v15 = v10;
  v39 = v15;
  if ( pszSrc
    || (unsigned int)CDefView::IsSafeToDefaultVerb((CDefView *)this)
    && (int)CDefView::_FireEvent((CDefView *)this, 203, 0LL) >= 0 )
  {
    if ( !SHAnsiToUnicode(pszSrc, pwszDst, 64) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_66;
    }
    CDefView::_OnDelayedSelectionChange((HWND *)this);
    v42 = 0LL;
    Error = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v42);
    if ( Error < 0 )
      goto LABEL_66;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    CDefView::GetWorkingDirectory((CDefView *)this, (unsigned __int16 **)&pv);
    v46 = 0LL;
    v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl);
    v18 = 4;
    if ( v17 )
      v18 = 516;
    v45 = v18;
    v44 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    Error = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
              &v46,
              &v44,
              &v45);
    v19 = pv;
    if ( Error < 0 )
    {
LABEL_62:
      ((void (__fastcall *)(struct IShellItemArray *))v42->lpVtbl->Release)(v42);
      v38 = (__int64)v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_66;
    }
    ((void (__fastcall *)(IUnknown *, IStream **))v46->lpVtbl[1].QueryInterface)(v46, this);
    if ( v46 )
      v20 = v46 + 5;
    else
      v20 = 0LL;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(&v40, (IUnknown *)v7, v20, v6);
    v21 = (a3 & 8) != 0 ? 0x40000000 : 0;
    if ( (a3 & 4) != 0 )
      v21 = (a3 & 8) != 0 ? 1342177280 : 0x10000000;
    v22 = v46 + 5;
    if ( !v46 )
      v22 = 0LL;
    Error = SHInvokeCommandOnBackgroundThread(
              this[89],
              v22,
              (IUnknown *)v42,
              v21,
              ExplorerFlag,
              (const WCHAR *)((unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0)),
              (const WCHAR *)v19);
    v23 = v40;
    if ( Error < 0
      || (v44 = 0, (int)IShellItemArray_GetEstimatedCount(v42, &v44) < 0)
      || !v44
      || (v43 = 0LL,
          ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v42->lpVtbl->GetItemAt)(v42, 0LL, &v43) < 0) )
    {
LABEL_60:
      if ( v23 )
        ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
      goto LABEL_62;
    }
    if ( v44 == 1 )
    {
      v24 = this[116];
      if ( v24 )
        ((void (__fastcall *)(IStream *, __int64, WCHAR *, __int64))v24->lpVtbl->Read)(v24, 108LL, pwszDst, v43);
    }
    v45 = -1;
    v61 = 0LL;
    v25 = lambda_b90529173ef11c0999d1d0078013c5f0_::_lambda_b90529173ef11c0999d1d0078013c5f0_(
            (unsigned int)&v41,
            (_DWORD)this,
            (unsigned int)&v61,
            (unsigned int)&v43,
            (__int64)&v45);
    lambda_b90529173ef11c0999d1d0078013c5f0_::operator()(v25);
    v50 = GUID_NULL;
    v51 = 0LL;
    v52 = 4LL;
    v49 = &FileActionMetadata::`vftable';
    v53 = 0LL;
    v54 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v54) = 0;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0;
    v59 = 0LL;
    v60 = 0LL;
    FileActionMetadata::SetShellItems((FileActionMetadata *)&v49, v42);
    FileActionMetadata::SetActionName((FileActionMetadata *)&v49, v26);
    v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v28 = this[18];
    if ( v27 )
    {
      v29 = FileExplorerSessionWatcher::PostEventThroughSite(v28, 5LL);
      v30 = retaddr;
      if ( v29 < 0 )
      {
        v31 = 3948LL;
LABEL_53:
        wil::details::in1diag3::_Log_Hr(
          v30,
          (void *)v31,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v29);
      }
    }
    else
    {
      v29 = FileExplorerSessionWatcher::RecordEventThroughSite(v28, 5LL);
      v30 = retaddr;
      if ( v29 < 0 )
      {
        v31 = 3954LL;
        goto LABEL_53;
      }
    }
    v65 = 0LL;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v64[0] = 0;
    v62 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
    v63 = v39;
    StringCchCopyW(v64, 0x50uLL, pwszDst);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
    {
      if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v33, v32) )
      {
        wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
          v34,
          _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
          v35,
          35LL,
          v23,
          v43,
          &v62,
          v45);
      }
    }
    else if ( FileExplorerTelemetry::IsEnabled(v33) )
    {
      v37 = wil::details::static_lazy<FileExplorerTelemetry>::get(
              v36,
              (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v37, 35LL, v23, v43, &v62, v45);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    FileActionMetadata::~FileActionMetadata((FileActionMetadata *)&v49);
    goto LABEL_60;
  }
  Error = -2147024891;
LABEL_66:
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v69, Error);
  v69 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v69);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v72);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v71);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v70);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
  return (unsigned int)Error;
}
