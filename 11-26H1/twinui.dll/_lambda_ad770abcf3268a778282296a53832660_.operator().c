/*
 * XREFs of _lambda_ad770abcf3268a778282296a53832660_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::Run
 * Callees:
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TAEAY0CAA@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0CAA@G$$QEA$$T1$$QEAPEBG@Z
 *     ??$SoftLandingRenderResult@KAEAJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAKAEAJ@Z
 *     ??$SoftLandingRenderResult@KJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAK$$QEAJ@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z
 *     ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 *     ?ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall lambda_ad770abcf3268a778282296a53832660_::operator()(struct wil::details::IFailureCallback *a1)
{
  RTL_SRWLOCK *v2; // rbx
  _DWORD *v3; // r8
  unsigned int v4; // r15d
  char v5; // r12
  __int64 *DefaultAsync; // rdi
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  Windows::Internal::UI::WindowsTip *v9; // rdi
  unsigned int v10; // eax
  enum AsyncStatus v11; // edx
  winrt::hstring *v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 *v16; // rbx
  unsigned int v17; // eax
  enum AsyncStatus v18; // edx
  NTSTATUS v19; // eax
  const char *v20; // r9
  int ExplicitScope; // [rsp+20h] [rbp-C8h]
  int ExplicitScopea; // [rsp+20h] [rbp-C8h]
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *CreativeIfValidAsync; // [rsp+30h] [rbp-B8h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-B0h] BYREF
  Windows::Internal::UI::WindowsTip *v25; // [rsp+40h] [rbp-A8h] BYREF
  const unsigned __int16 *v26; // [rsp+48h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+50h] [rbp-98h] BYREF
  volatile signed __int32 *v28; // [rsp+58h] [rbp-90h] BYREF
  _OWORD v29[3]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v30; // [rsp+90h] [rbp-58h]
  int v31; // [rsp+98h] [rbp-50h]
  __int64 v32; // [rsp+A0h] [rbp-48h]
  char v33; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  struct wil::details::IFailureCallback *v35; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+10h] BYREF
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
  LOBYTE(v36) = 0;
  DefaultAsync = winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync((__int64 *)&CreativeIfValidAsync);
  v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))DefaultAsync);
  if ( !v7 )
  {
    v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>>(DefaultAsync);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::GetResults(
    DefaultAsync,
    (winrt *)&v38);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)&v25, (__int64 *)&v38);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v38);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&CreativeIfValidAsync);
  v9 = v25;
  v38 = v25;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v38);
  CreativeIfValidAsync = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
                                                                                      (__int64 *)&v26,
                                                                                      (winrt::Windows::Foundation::IAsyncAction *)&v38,
                                                                                      (__int64)a1 + 336);
  v10 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))CreativeIfValidAsync);
  if ( !v10 )
  {
    v10 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>((__int64 *)CreativeIfValidAsync);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v10, v11);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::GetResults(
    (__int64 *)CreativeIfValidAsync,
    (winrt *)&v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v26);
  CreativeIfValidAsync = 0LL;
  if ( winrt::Windows::Foundation::operator==(
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v24,
         &CreativeIfValidAsync) )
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
    LOBYTE(v36) = 1;
    if ( !v2 )
    {
      ReportBusyInteractionForV2((struct wil::details::IFailureCallback *)((char *)a1 + 336), &v24);
      v37 = 0;
      LODWORD(v38) = 2;
      SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long>(
        (int *)&v38,
        (int *)&v37);
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)a1);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
      return 0LL;
    }
    CreativeIfValidAsync = 0LL;
    v12 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                              &v24,
                              &v28);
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
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        792LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        ExplicitScope);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
    v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(CreativeIfValidAsync);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        794LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v14,
        ExplicitScope);
    }
    LODWORD(v38) = 0;
    SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long &>(
      (int *)&v38,
      (int *)&v37);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl) )
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCreativeFailureState((unsigned __int16 *)a1 + 168);
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&CreativeIfValidAsync);
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
  try
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)a1);
    if ( v5 )
    {
      v35 = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
      v16 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync(
              &v36,
              (winrt::Windows::Foundation::IAsyncAction *)&v35);
      v17 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v16);
      if ( !v17 )
      {
        v17 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v16);
      }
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
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        858LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v19,
        ExplicitScopea);
    }
  }
  catch ( ... )
  {
    v20 = (const char *)*(unsigned int *)winrt::to_hresult(&v35);
    v37 = (unsigned int)v20;
    if ( (int)v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        868LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v20);
    }
    v4 = v37;
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  return v4;
}
