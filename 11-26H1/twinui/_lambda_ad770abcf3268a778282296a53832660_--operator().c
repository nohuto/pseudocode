/*
 * XREFs of _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::Run @ 0x180205830 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180101AC4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180103674 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TAEAY0CAA@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0CAA@G$$QEA$$T1$$QEAPEBG@Z @ 0x1801FC7F8 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TA.c)
 *     ??$SoftLandingRenderResult@KAEAJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAKAEAJ@Z @ 0x1801FCD10 (--$SoftLandingRenderResult@KAEAJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAKAEAJ@Z.c)
 *     ??$SoftLandingRenderResult@KJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAK$$QEAJ@Z @ 0x1801FCD98 (--$SoftLandingRenderResult@KJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAK$$QEAJ@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1801FD9BC (--$wait_for_completed@U-$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundati.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1801FDA88 (--$wait_for_completed@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundatio.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1801FDB54 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801FE32C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801FF25C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801FF320 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ @ 0x1802015D0 (-GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180201778 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@impl@winrt@@QEBA@XZ @ 0x1802017BC (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIrisService@Iris@Se.c)
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802046EC (-RawJson@-$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUd.c)
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802050E4 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180205FA0 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UIrisCreative@Iris@Services@W.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020614C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ @ 0x180207344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180207608 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z @ 0x1803265E4 (-ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAction@Foundatio.c)
 *     ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x1803266B0 (-ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ.c)
 *     ?ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803267B4 (-ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z.c)
 *     ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z @ 0x180329924 (-GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$IAsyncOperat.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180332BE0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall lambda_ad770abcf3268a778282296a53832660_::operator()(struct wil::details::IFailureCallback *a1)
{
  RTL_SRWLOCK *v2; // rbx
  _DWORD *v3; // r8
  unsigned int v4; // r15d
  char v5; // r12
  __int64 DefaultAsync; // rdi
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  Windows::Internal::UI::WindowsTip *v9; // rdi
  unsigned int v10; // eax
  enum AsyncStatus v11; // edx
  winrt::hstring *v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v16; // rbx
  unsigned int v17; // eax
  enum AsyncStatus v18; // edx
  NTSTATUS v19; // eax
  const char *v20; // r9
  int ExplicitScope; // [rsp+20h] [rbp-C8h]
  int ExplicitScopea; // [rsp+20h] [rbp-C8h]
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *CreativeIfValidAsync; // [rsp+30h] [rbp-B8h] BYREF
  void (__fastcall ***v24)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-B0h] BYREF
  Windows::Internal::UI::WindowsTip *v25; // [rsp+40h] [rbp-A8h] BYREF
  const unsigned __int16 *v26; // [rsp+48h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v28[8]; // [rsp+58h] [rbp-90h] BYREF
  _OWORD v29[3]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v30; // [rsp+90h] [rbp-58h]
  int v31; // [rsp+98h] [rbp-50h]
  __int64 v32; // [rsp+A0h] [rbp-48h]
  char v33; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  struct wil::details::IFailureCallback *v35; // [rsp+F0h] [rbp+8h] BYREF
  char v36; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v37; // [rsp+100h] [rbp+18h] BYREF
  Windows::Internal::UI::WindowsTip *v38; // [rsp+108h] [rbp+20h] BYREF

  v35 = a1;
  v2 = (RTL_SRWLOCK *)((unsigned __int64)&stru_1804DF448 & -(__int64)(TryAcquireSRWLockExclusive(&stru_1804DF448) != 0));
  v27 = v2;
  v3 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v29,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0LL;
    v31 = 0;
    v32 = 0LL;
    v33 = 0;
  }
  v4 = 0;
  v37 = 0;
  v25 = 0LL;
  v5 = 0;
  v36 = 0;
  DefaultAsync = winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync();
  v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status(DefaultAsync);
  if ( !v7 )
    v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>>(DefaultAsync);
  winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::GetResults(
    DefaultAsync,
    &v38);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)&v25, (__int64 *)&v38);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v38);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&CreativeIfValidAsync);
  v9 = v25;
  v38 = v25;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v38);
  CreativeIfValidAsync = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
                                                                                      &v26,
                                                                                      &v38,
                                                                                      (char *)a1 + 336);
  v10 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status(CreativeIfValidAsync);
  if ( !v10 )
    v10 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>((__int64)CreativeIfValidAsync);
  winrt::impl::check_status_canceled((winrt::impl *)v10, v11);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::GetResults(
    CreativeIfValidAsync,
    &v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v26);
  CreativeIfValidAsync = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v24, &CreativeIfValidAsync) )
  {
    v37 = -2147418113;
    LODWORD(v38) = 3;
    SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long>(
      (int *)&v38,
      (int *)&v37);
  }
  else
  {
    v5 = 1;
    v36 = 1;
    if ( !v2 )
    {
      ReportBusyInteractionForV2(
        (struct wil::details::IFailureCallback *)((char *)a1 + 336),
        (struct winrt::WindowsUdk::Services::Iris::IrisCreative *)&v24);
      v37 = 0;
      LODWORD(v38) = 2;
      SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long>(
        (int *)&v38,
        (int *)&v37);
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(a1);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
      return 0LL;
    }
    CreativeIfValidAsync = 0LL;
    v12 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                              &v24,
                              v28);
    v38 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str(v12);
    v26 = 0LL;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&CreativeIfValidAsync);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[512],std::nullptr_t,unsigned short (&)[512],unsigned short const *>(
            &CreativeIfValidAsync,
            (const unsigned __int16 *)a1 + 168,
            &v26,
            (const unsigned __int16 *)a1 + 168,
            &v38);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x318,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        ExplicitScope);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v28);
    v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(CreativeIfValidAsync);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31A,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v14,
        ExplicitScope);
    LODWORD(v38) = 0;
    SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long &>(
      (int *)&v38,
      (int *)&v37);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl) )
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCreativeFailureState((const unsigned __int16 *)a1 + 168);
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&CreativeIfValidAsync);
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
  try
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(a1);
    if ( v5 )
    {
      v35 = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
      v16 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync(&v36, &v35);
      v17 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status(v16);
      if ( !v17 )
        v17 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v16);
      winrt::impl::check_status_canceled((winrt::impl *)v17, v18);
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v16);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v36);
    }
    else
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCourtesyEngineState();
    }
    v19 = RtlPublishWnfStateData(WNF_SHEL_V2_WINDOWSTIP_REFRESH_CREATIVE, 0LL, 0LL, 0, 0LL) | 0x10000000;
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35A,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v19,
        ExplicitScopea);
  }
  catch ( ... )
  {
    v20 = (const char *)*(unsigned int *)winrt::to_hresult(&v35);
    v37 = (unsigned int)v20;
    if ( (int)v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x364,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v20);
    v4 = v37;
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  return v4;
}
