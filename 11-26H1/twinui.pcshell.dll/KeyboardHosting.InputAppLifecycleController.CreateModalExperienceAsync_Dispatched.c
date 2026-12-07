/*
 * XREFs of ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::Run
 * Callees:
 *     ??$RetryCountMaxReached@AEAU?$atomic@I@std@@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??$Start@$$V@RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?ClearCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?RegisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RegisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJPEBG@Z
 *     ?RelaunchAfterMilliseconds@InputAppLifecycleController@KeyboardHosting@@AEAAJI@Z
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NK0@Z
 *     ?UnregisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?UnregisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync_Dispatched(
        KeyboardHosting::InputAppLifecycleController *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  const unsigned __int16 *v4; // rax
  volatile signed __int32 *v5; // r15
  volatile signed __int32 *v6; // r12
  char v7; // bl
  RTL_SRWLOCK *v8; // r8
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  const WCHAR *v18; // rdx
  __int32 v19; // eax
  unsigned int v20; // eax
  unsigned int *v21; // rax
  int v22; // edi
  const wchar_t *v23; // rdi
  unsigned int *v24; // rax
  int IsReady; // eax
  DWORD v26; // edx
  char v27; // bl
  RTL_SRWLOCK *v28; // r8
  unsigned int v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v31; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v34[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v35[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v2 = a2;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    v4 = *(const unsigned __int16 **)a2;
  }
  v31 = (unsigned int *)v4;
  v5 = (volatile signed __int32 *)((char *)this + 508);
  v6 = (volatile signed __int32 *)((char *)this + 504);
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v34,
    (const unsigned __int16 **)&v31,
    (unsigned int *)this + 126,
    (unsigned int *)this + 127);
  v30 = 0;
  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 200) )
  {
    _InterlockedExchange((volatile __int32 *)this + 128, -2147024255);
    v7 = std::_Func_class<bool,>::operator()((__int64)this + 136);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v34,
      *((_DWORD *)this + 128),
      v8);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v34,
      1u,
      0,
      v7);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 71,
                  (__int64 *)&v31)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v31);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
LABEL_46:
    v13 = *((_DWORD *)this + 128);
    v27 = std::_Func_class<bool,>::operator()((__int64)this + 136);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v34,
      v13,
      v28);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v34,
      0,
      v30,
      v27);
    goto LABEL_47;
  }
  v9 = KeyboardHosting::UwpViewEventObserver::UnregisterForViewEvents(*((KeyboardHosting::UwpViewEventObserver **)this
                                                                      + 11));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      825LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = v2;
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v10 = *(const unsigned __int16 **)v2;
  }
  v11 = KeyboardHosting::UwpViewEventObserver::RegisterForViewEvents(
          *((KeyboardHosting::UwpViewEventObserver **)this + 11),
          v10);
  v12 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v15 = KeyboardHosting::InputAppLifecycleController::UnregisterForApplicationStateChanges(this);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        831LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v15);
    }
    KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
      *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
      *((_DWORD *)this + 129));
    v16 = KeyboardHosting::InputAppLifecycleController::RegisterForApplicationStateChanges((__int64)this, v2);
    v12 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v16);
    v13 = v12;
    if ( v12 >= 0 )
    {
      _InterlockedIncrement(v5);
      v17 = *((_QWORD *)this + 48);
      v18 = (const WCHAR *)((char *)this + 104);
      if ( v17 )
      {
        if ( *((_QWORD *)this + 16) > 7uLL )
        {
          v18 = *(const WCHAR **)v18;
        }
        if ( *((_QWORD *)v2 + 3) > 7uLL )
        {
          v2 = *(unsigned __int16 **)v2;
        }
        v33 = v2;
        v31 = &v30;
        v32 = v18;
        v19 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, const WCHAR **, unsigned int **))(*(_QWORD *)v17 + 16LL))(
                v17,
                &v33,
                &v32,
                &v31);
      }
      else
      {
        if ( *((_QWORD *)this + 16) > 7uLL )
        {
          v18 = *(const WCHAR **)v18;
        }
        if ( *((_QWORD *)v2 + 3) > 7uLL )
        {
          v2 = *(unsigned __int16 **)v2;
        }
        v19 = ActivateApplicationForExperienceWithPropertySet((char *)v2, v18, 0LL, 0LL, 1, (__int64)&v30);
      }
      _InterlockedExchange((volatile __int32 *)this + 128, v19);
      *((_BYTE *)this + 501) = 0;
      v20 = 0;
      if ( *((int *)this + 128) >= 0 )
      {
        v20 = v30;
      }
      _InterlockedExchange((volatile __int32 *)this + 129, v20);
      if ( *((int *)this + 128) < 0 )
      {
        KeyboardHosting::InputAppLifecycleController::ClearCurrentInputAppId(this);
        KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
          *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
          v30);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
        _InterlockedIncrement(v6);
        if ( *v5 < 0xAu )
        {
          v23 = (const wchar_t *)&unk_1807F2480;
          while ( *(_DWORD *)v23 != *((_DWORD *)this + 128) )
          {
            v23 += 4;
            if ( v23 == L"ViewUnreachable" )
            {
              v22 = 1;
              goto LABEL_38;
            }
          }
          v22 = *((_DWORD *)v23 + 1);
        }
        else
        {
          v22 = 3;
        }
LABEL_38:
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)this + 71,
          (__int64 *)&v31);
        v24 = v31;
        v31[69] = *((_DWORD *)this + 127);
        *((_BYTE *)v24 + 280) = v22 == 3;
        *((_BYTE *)v24 + 282) = v22 == 1;
        *((_BYTE *)v24 + 283) = v22 == 2;
        *((_BYTE *)v24 + 284) = v22 == 0;
        v24[73] = *((_DWORD *)this + 128);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v31);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v31);
        switch ( v22 )
        {
          case 3:
            TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
              (__int64)v34,
              (unsigned int *)v5);
            break;
          case 1:
            _InterlockedExchange64((volatile __int64 *)this + 65, GetTickCount64());
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::Start<>((TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination *)v35);
            IsReady = KeyboardHosting::InputAppLifecycleController::EnsureInputAppIsReady(this);
            if ( IsReady < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                919LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                (const char *)(unsigned int)IsReady);
            }
            wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v35,
              v26);
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::~RelaunchInputAppAfterTermination(v35);
            break;
          case 2:
            KeyboardHosting::InputAppLifecycleController::RelaunchAfterMilliseconds(this, 0x2710u);
            break;
        }
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)this + 71,
          (__int64 *)&v31);
        v21 = v31;
        v31[69] = *v5;
        *((_BYTE *)v21 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v31);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
        _InterlockedExchange(v6, 0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9), v30);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v31);
      }
      goto LABEL_46;
    }
    v14 = 837LL;
  }
  else
  {
    v14 = 827LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_47:
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v34);
  return v13;
}
