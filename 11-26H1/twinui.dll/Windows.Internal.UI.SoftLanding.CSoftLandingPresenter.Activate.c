/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z
 * Callees:
 *     ??$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?is_signaled@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_
 *     wil::details::ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___::_ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___
 *     wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6aea20c2a354433a4a851e4dcd1f7903___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  wil::details **v2; // rbx
  int v4; // eax
  _lambda_aec159daf75c9a566e43618f77172940_ *v5; // rax
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  volatile int *v7; // rdx
  int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rcx
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile int *v14[44]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v2 = (wil::details **)((char *)this + 376);
  if ( *((_QWORD *)this + 47)
    && !_is_signaled___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NXZ((HANDLE *)this + 47) )
  {
    return 2147947423LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  SoftLandingTelemetry::ActivatePresenter::Start<unsigned short const *>(
    (SoftLandingTelemetry::ActivatePresenter *)v13,
    &StringRawBuffer);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState((__int64)this, 0);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      855LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&StringRawBuffer,
         this);
  wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___((__int64)v12, v5);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(v2, 0, 0LL);
  v8 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0 )
  {
    StringRawBuffer = (PCWSTR)this;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
      (__int64 *)&StringRawBuffer,
      v7);
    v9 = lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_(
           (__int64 *)v14,
           (volatile int *)&StringRawBuffer,
           (__int64)v13,
           (__int64)this);
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_6aea20c2a354433a4a851e4dcd1f7903___(v10, (__int64)v9);
    lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_(v14);
    if ( v8 >= 0 )
    {
      v12[8] = 0;
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&StringRawBuffer);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        919LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&StringRawBuffer);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      862LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z);
  }
  wil::details::ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___::_ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___((__int64)v12);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(v13);
  return (unsigned int)v8;
}
