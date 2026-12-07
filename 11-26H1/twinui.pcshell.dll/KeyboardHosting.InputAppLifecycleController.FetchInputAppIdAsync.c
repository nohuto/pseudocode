/*
 * XREFs of ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e___::Run
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXH@Z
 *     __security_check_cookie
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::_lambda_1382c22b963dc12f78e9353ec6e62210_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1382c22b963dc12f78e9353ec6e62210___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::FetchInputAppIdAsync(
        KeyboardHosting::InputAppLifecycleController *this)
{
  int v2; // ebx
  __int64 *v3; // rax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16[44]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)v13, (RTL_SRWLOCK *)this + 66);
  v2 = *((_DWORD *)this + 136);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)v13);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"GetDefautInputAppIdAndContinue");
  v15[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::`vftable';
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)v15,
    v2);
  v14 = 0LL;
  *(_QWORD *)v13 = &v14;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v13);
  v4 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>((__int64)this, v3);
  v5 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = lambda_1382c22b963dc12f78e9353ec6e62210_::_lambda_1382c22b963dc12f78e9353ec6e62210_(
           v16,
           &v14,
           (__int64 *)v13,
           (__int64)v15,
           (__int64)this);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_1382c22b963dc12f78e9353ec6e62210___(
            v10,
            v9,
            *((_DWORD *)this + 139),
            v8);
    lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_((__int64)v16);
    v5 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1075LL;
  }
  else
  {
    v7 = 984LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::~GetDefautInputAppIdAndContinue(v15);
  return v6;
}
