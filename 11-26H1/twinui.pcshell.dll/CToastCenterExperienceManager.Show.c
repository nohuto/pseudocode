/*
 * XREFs of ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_ShowActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?NoOp_AlreadyVisible@EM_ShowActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?ShowingInHolographic@EM_ShowActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?ShowInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_ShowActivity@ToastCenterTelemetry@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CToastCenterExperienceManager::Show(CToastCenterExperienceManager *this, unsigned __int8 a2)
{
  int v2; // edi
  char *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[272]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v11; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v12[48]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = a2;
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v9,
    (__int64)"EM_ShowActivity");
  *(_QWORD *)v9 = &ToastCenterTelemetry::EM_ShowActivity::`vftable';
  ToastCenterTelemetry::EM_ShowActivity::StartActivity((ToastCenterTelemetry::EM_ShowActivity *)v9, v2);
  v4 = (char *)this + 104;
  if ( *((_DWORD *)this + 36) == 2 )
  {
    if ( (_BYTE)v2 )
    {
      CSingleViewShellExperience::BringToForeground((CToastCenterExperienceManager *)((char *)this + 104));
    }
    else
    {
      ToastCenterTelemetry::EM_ShowActivity::NoOp_AlreadyVisible((ToastCenterTelemetry::EM_ShowActivity *)v9);
    }
    goto LABEL_11;
  }
  if ( *((_QWORD *)this + 93) )
  {
    if ( *((_DWORD *)this + 188) == 1 )
    {
      ToastCenterTelemetry::EM_ShowActivity::ShowingInHolographic((ToastCenterTelemetry::EM_ShowActivity *)v9);
      v5 = CToastCenterExperienceManager::ShowInHolographic(this);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          941LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
LABEL_12:
        ToastCenterTelemetry::EM_ShowActivity::~EM_ShowActivity((volatile signed __int32 **)v9);
        return v6;
      }
    }
  }
  v7 = CSingleViewShellExperience::Show(
         (__int64)v4,
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(v2 ^ 1u));
  v6 = v7;
  if ( v7 >= 0 )
  {
LABEL_11:
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9, 0);
    v6 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    948LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  *(_QWORD *)v9 = &ToastCenterTelemetry::EM_ShowActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)v9);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v11);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  return v6;
}
