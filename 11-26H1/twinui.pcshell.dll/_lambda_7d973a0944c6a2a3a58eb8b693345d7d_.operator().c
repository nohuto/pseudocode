/*
 * XREFs of _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GettingInputAppIdRetryCountMaxReached@AEAU?$atomic@I@std@@@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$function@$$A6AJPEBG@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetInputAppId@TouchKeyboardExperienceManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()(_QWORD *a1)
{
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v2; // rdi
  int v3; // eax
  __int64 result; // rax
  volatile __int32 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int16 **v9; // rax
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // r13
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 (__fastcall *)(void *), _QWORD, __int64); // rbx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdi
  int v23; // eax
  unsigned int v24; // ebx
  const unsigned __int16 *v25; // rdx
  __int64 v26; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 **v27; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD *v28; // [rsp+40h] [rbp-A8h]
  _BYTE v29[80]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int16 *v30[3]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v31; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v28 = a1;
  v2 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)(a1 + 2);
  v27 = (unsigned __int16 **)(a1 + 2);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 2),
    (wil::ActivityThreadWatcher *)v29);
  v26 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v26);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1844LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v26 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, &pvData);
    *(_BYTE *)(a1[1] + 1004LL) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
    return 0LL;
  }
  try
  {
    TouchKeyboardExperienceManager::GetInputAppId((void **)v30);
    v5 = (volatile __int32 *)(a1[1] + 920LL);
    if ( v30[2] )
    {
      _InterlockedExchange(v5, 0);
      v6 = *(_QWORD *)(a1[1] + 816LL);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1[1] + 816LL));
      }
      v7 = a1[51];
      if ( v7 )
      {
        v8 = a1[1];
        v9 = v30;
        if ( v31 > 7 )
        {
          v9 = (unsigned __int16 **)v30[0];
        }
        v27 = v9;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 ***))(*(_QWORD *)v7 + 16LL))(v7, &v27);
        if ( v10 < 0 )
        {
          *(_BYTE *)(v8 + 1004) = 0;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1868LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      goto LABEL_25;
    }
    v11 = _InterlockedIncrement(v5);
    v12 = a1[1];
    if ( v11 > 5 )
    {
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GettingInputAppIdRetryCountMaxReached<std::atomic<unsigned int> &>(
        (__int64)v2,
        (unsigned int *)(v12 + 920));
      _InterlockedExchange((volatile __int32 *)(a1[1] + 920LL), 0);
      v13 = *(_QWORD *)(a1[1] + 816LL);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1[1] + 816LL));
      }
      *(_BYTE *)(a1[1] + 1004LL) = 0;
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    (volatile signed __int32 **)(a1[1] + 2168LL),
                    (__int64 *)&v27)
               + 286) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v27);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(a1[1] + 2168LL));
      std::wstring::_Tidy_deallocate((__int64)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
      return 2147549183LL;
    }
    if ( *(_QWORD *)(v12 + 816)
      || (v15 = *(_QWORD *)(v12 + 792),
          v16 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), _QWORD, __int64))(*(_QWORD *)v15 + 144LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v12 + 816)),
          v17 = v16(v15, TouchKeyboardExperienceManager::RetryGettingInputAppIdTimerCallback, a1[1], v12 + 816),
          v18 = v17,
          v17 >= 0) )
    {
      v19 = a1[1];
      v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 816) + 96LL))(*(_QWORD *)(v19 + 816));
      v21 = v20;
      if ( v20 >= 0 )
      {
        std::function<long (unsigned short const *)>::operator=(a1[1] + 856LL, (__int64)(a1 + 44));
        v22 = a1[1];
        v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v22 + 816) + 80LL))(
                *(_QWORD *)(v22 + 816),
                20000000LL,
                0LL);
        v24 = v23;
        if ( v23 >= 0 )
        {
          v2 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)v27;
LABEL_25:
          v25 = (const unsigned __int16 *)v30;
          if ( v31 > 7 )
          {
            v25 = v30[0];
          }
          TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, v25);
          std::wstring::_Tidy_deallocate((__int64)v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
          return 0LL;
        }
        *(_BYTE *)(v22 + 1004) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1905LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
        result = v24;
      }
      else
      {
        *(_BYTE *)(v19 + 1004) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1903LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
        result = v21;
      }
    }
    else
    {
      *(_BYTE *)(v12 + 1004) = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1900LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
      result = v18;
    }
  }
  catch ( ... )
  {
    *(_BYTE *)(v28[1] + 1004LL) = 0;
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x77B,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                     v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
    return (unsigned int)v27;
  }
  return result;
}
