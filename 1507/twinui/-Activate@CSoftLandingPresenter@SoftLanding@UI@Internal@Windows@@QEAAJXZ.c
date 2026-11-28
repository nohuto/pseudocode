/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1804A7AA0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1804AD7E0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D5510 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF53C (--1-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@PEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@Z @ 0x1804AEDC0 (--$-0VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@-$ComPtr@VCSoftLandingPresenter@So.c)
 *     ??$?8V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@0@$$T@Z @ 0x1804AEDE8 (--$-8V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ??$QueueTask@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_d546097c6878b8b67deeeab67c3549e1_@@@Z @ 0x1804AF6F8 (--$QueueTask@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1804AF914 (--$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::_lambda_d546097c6878b8b67deeeab67c3549e1_ @ 0x1804AF9B8 (_lambda_d546097c6878b8b67deeeab67c3549e1_--_lambda_d546097c6878b8b67deeeab67c3549e1_.c)
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::__lambda_d546097c6878b8b67deeeab67c3549e1_ @ 0x1804AFDF4 (_lambda_d546097c6878b8b67deeeab67c3549e1_--__lambda_d546097c6878b8b67deeeab67c3549e1_.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1804AFE24 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  HANDLE *v1; // rbx
  wil::details *EventW; // rax
  const char *v5; // r9
  int LastErrorPreRelease; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9[2]; // [rsp+20h] [rbp-2B8h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 v11[42]; // [rsp+170h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v1 = (HANDLE *)((char *)this + 280);
  if ( !wil::operator==<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>((_QWORD *)this + 35)
    && !WaitForSingleObject(*v1, 0) )
  {
    return 2147947423LL;
  }
  *(_QWORD *)v9 = WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  SoftLandingTelemetry::ActivatePresenter::Start<unsigned short const *>(
    (SoftLandingTelemetry::ActivatePresenter *)v10,
    (const unsigned __int16 **)v9);
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (wil::details **)v1,
    EventW);
  if ( *v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
      (volatile int **)v9,
      (volatile int *)this);
    v7 = lambda_d546097c6878b8b67deeeab67c3549e1_::_lambda_d546097c6878b8b67deeeab67c3549e1_(v11, v9, (__int64)v10);
    LastErrorPreRelease = Windows::Internal::ComTaskPool::QueueTask<_lambda_d546097c6878b8b67deeeab67c3549e1_>(
                            v8,
                            (__int64)v7);
    lambda_d546097c6878b8b67deeeab67c3549e1_::__lambda_d546097c6878b8b67deeeab67c3549e1_(v11);
    if ( LastErrorPreRelease >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>((__int64 *)v9);
      LastErrorPreRelease = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)LastErrorPreRelease);
      Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>((__int64 *)v9);
    }
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x298,
                            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                            v5);
  }
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(v10);
  return (unsigned int)LastErrorPreRelease;
}
