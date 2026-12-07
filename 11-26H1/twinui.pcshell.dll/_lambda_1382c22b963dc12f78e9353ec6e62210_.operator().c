/*
 * XREFs of _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GettingInputAppIdRetryCountMaxReached@AEAI@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_423cd643e1791ffd36faf6b6bc098f8e___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_1382c22b963dc12f78e9353ec6e62210_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v2; // r14
  int v3; // eax
  char v4; // al
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rdx
  __int64 *v7; // rcx
  KeyboardHosting::InputAppLifecycleController *v8; // rbx
  unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  __int64 *v17; // rcx
  KeyboardHosting::InputAppLifecycleController *v18; // r15
  volatile signed __int32 *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // ebx
  const unsigned __int16 *v25; // rdx
  RTL_SRWLOCK *v26; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C0h] BYREF
  volatile signed __int32 *v28; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B0h]
  __int64 v30; // [rsp+50h] [rbp-A8h]
  _BYTE v31[80]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int16 *v32[3]; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v30 = a1;
  v2 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)(a1 + 16);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    (wil::ActivityThreadWatcher *)v31);
  v27 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1, &v27);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      994LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v27 || (v4 = std::_Func_class<bool,>::operator()(*(_QWORD *)(a1 + 8) + 200LL)) != 0 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, &pvData);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 501LL) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
    return 0LL;
  }
  try
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 320LL);
    if ( !v5 )
    {
      std::_Xbad_function_call();
    }
    (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v5 + 16LL))(v5, v32);
    v6 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 528LL);
    if ( v32[2] )
    {
      wil::AcquireSRWLockExclusive(&v26, v6);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 544LL) = 0;
      v7 = (__int64 *)(*(_QWORD *)(a1 + 8) + 536LL);
      if ( *v7 )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v7);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
      v8 = *(KeyboardHosting::InputAppLifecycleController **)(a1 + 8);
      v9 = (unsigned __int16 *)v32;
      if ( v33 > 7 )
      {
        v9 = v32[0];
      }
      v10 = KeyboardHosting::InputAppLifecycleController::OnInputAppChangeApproved(
              *(KeyboardHosting::InputAppLifecycleController **)(a1 + 8),
              v9);
      v11 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(v8, v10);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1019LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)v11);
      }
      goto LABEL_26;
    }
    wil::AcquireSRWLockExclusive(&v26, v6);
    v12 = *(_QWORD *)(a1 + 8);
    ++*(_DWORD *)(v12 + 544);
    v13 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v12 + 544) > 5u )
    {
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GettingInputAppIdRetryCountMaxReached<unsigned int &>(
        (__int64)v2,
        (int *)(v13 + 544));
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 544LL) = 0;
      v14 = (__int64 *)(*(_QWORD *)(a1 + 8) + 536LL);
      if ( *v14 )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v14);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 501LL) = 0;
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    (volatile signed __int32 **)(*(_QWORD *)(a1 + 8) + 568LL),
                    (__int64 *)&v28)
               + 286) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v28);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*(_QWORD *)(a1 + 8) + 568LL));
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
      std::wstring::_Tidy_deallocate((__int64)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
      return 2147549183LL;
    }
    v17 = (__int64 *)(v13 + 536);
    if ( *v17 )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v17);
    }
    v18 = *(KeyboardHosting::InputAppLifecycleController **)(a1 + 8);
    v19 = *(volatile signed __int32 **)a1;
    v28 = v19;
    if ( v19 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v29 = *(_QWORD *)(a1 + 8);
    v20 = v29 + 536;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v29 + 536));
    v23 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_423cd643e1791ffd36faf6b6bc098f8e___(
            v22,
            v21,
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 556LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 548LL),
            v20,
            (volatile signed __int32 *)&v28);
    v24 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(v18, v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( v24 >= 0 )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
LABEL_26:
      v25 = (const unsigned __int16 *)v32;
      if ( v33 > 7 )
      {
        v25 = v32[0];
      }
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, v25);
      std::wstring::_Tidy_deallocate((__int64)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1062LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v24);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
    std::wstring::_Tidy_deallocate((__int64)v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
    result = (unsigned int)v24;
  }
  catch ( ... )
  {
    *(_BYTE *)(*(_QWORD *)(v30 + 8) + 501LL) = 0;
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x42F,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                     v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
    return (unsigned int)v26;
  }
  return result;
}
