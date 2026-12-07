/*
 * XREFs of _lambda_1c134bb8aab71495696398efed337363_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c134bb8aab71495696398efed337363___::Run
 * Callees:
 *     ??$RetryCountMaxReached@AEAU?$atomic@I@std@@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?BuildInputAppStartupPreferences@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?OnInputAppActivated@TabTipAdapter@KeyboardHosting@@QEAAXK@Z
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RegisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?RegisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NK0@Z
 *     ?UnregisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UnregisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1c134bb8aab71495696398efed337363_::operator()(__int64 *a1)
{
  unsigned __int16 *v1; // rdi
  __int64 *v2; // rsi
  __int64 v3; // r8
  const unsigned __int16 *v4; // rax
  char IsSessionShuttingDown; // al
  RTL_SRWLOCK *v6; // r8
  volatile __int32 *v7; // rcx
  __int64 v8; // rbx
  RTL_SRWLOCK *v9; // r8
  int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v15; // r14
  int v16; // eax
  int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // edx
  const unsigned __int16 *v21; // rax
  int v22; // edi
  char *v23; // rax
  const unsigned __int16 *v24; // rax
  int v25; // eax
  int v26; // edi
  __int64 v27; // rbx
  const unsigned __int16 *v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[32]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v1 = (unsigned __int16 *)a1;
  v2 = a1 + 4;
  v3 = a1[4];
  v4 = (const unsigned __int16 *)a1;
  if ( (unsigned __int64)a1[3] > 7 )
  {
    v4 = (const unsigned __int16 *)*a1;
  }
  v29 = v4;
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v32,
    &v29,
    (unsigned int *)(v3 + 992),
    (unsigned int *)(v3 + 996));
  v30 = 0;
  IsSessionShuttingDown = TouchKeyboardExperienceManager::IsSessionShuttingDown();
  v7 = (volatile __int32 *)*v2;
  if ( IsSessionShuttingDown )
  {
    _InterlockedExchange(v7 + 250, -2147024255);
    v8 = *v2;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v32,
      *(_DWORD *)(*v2 + 1000),
      v6);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v32,
      1u,
      0,
      *(_BYTE *)(v8 + 1005));
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)(*v2 + 2168),
                  (__int64 *)&v29)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v29);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*v2 + 2168));
LABEL_36:
    v26 = *(_DWORD *)(*v2 + 1000);
    v27 = *v2;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v32,
      v26,
      v9);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v32,
      0,
      v30,
      *(_BYTE *)(v27 + 1005));
    v13 = v26;
    goto LABEL_37;
  }
  v10 = TouchKeyboardExperienceManager::UnregisterForViewEvents((TouchKeyboardExperienceManager *)v7);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4085LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = *v2;
  v12 = TouchKeyboardExperienceManager::RegisterForViewEvents(*v2, v1);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = TouchKeyboardExperienceManager::UnregisterForApplicationStateChanges((TouchKeyboardExperienceManager *)*v2);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4090LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
    }
    TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)*v2);
    v15 = *v2;
    v16 = TouchKeyboardExperienceManager::RegisterForApplicationStateChanges((TouchKeyboardExperienceManager *)*v2);
    v17 = v16;
    if ( v16 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 996));
      GetTickCount64();
      v19 = TouchKeyboardExperienceManager::BuildInputAppStartupPreferences(v18, (__int64)v31);
      if ( *(_QWORD *)(v19 + 24) > 7uLL )
      {
        v19 = *(_QWORD *)v19;
      }
      if ( *((_QWORD *)v1 + 3) > 7uLL )
      {
        v1 = *(unsigned __int16 **)v1;
      }
      _InterlockedExchange(
        (volatile __int32 *)(*v2 + 1000),
        ActivateApplicationForExperienceWithPropertySet((char *)v1, (const WCHAR *)v19, 0LL, 0LL, 1, (__int64)&v30));
      std::wstring::_Tidy_deallocate((__int64)v31);
      *(_BYTE *)(*v2 + 1004) = 0;
      v20 = 0;
      if ( *(int *)(*v2 + 1000) >= 0 )
      {
        v20 = v30;
      }
      _InterlockedExchange((volatile __int32 *)(*v2 + 1008), v20);
      if ( *(int *)(*v2 + 1000) < 0 )
      {
        TouchKeyboardExperienceManager::ClearCurrentInputAppId((TouchKeyboardExperienceManager *)*v2);
        TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)*v2);
        KeyboardHosting::TabTipAdapter::OnInputAppTerminated(*(KeyboardHosting::TabTipAdapter **)(*v2 + 576));
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 992));
        if ( *(_DWORD *)(*v2 + 996) < 0xAu )
        {
          v22 = 1;
          v23 = (char *)&unk_1807F1EF0;
          while ( *(_DWORD *)v23 != *(_DWORD *)(*v2 + 1000) || !v23[8] )
          {
            v23 += 12;
            if ( v23 == (char *)&unk_1807F1FA4 )
            {
              goto LABEL_29;
            }
          }
          v22 = *((_DWORD *)v23 + 1);
        }
        else
        {
          v22 = 3;
        }
LABEL_29:
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)(*v2 + 2168),
          (__int64 *)&v29);
        v24 = v29;
        *((_DWORD *)v29 + 69) = *(_DWORD *)(*v2 + 996);
        *((_BYTE *)v24 + 280) = v22 == 3;
        *((_BYTE *)v24 + 282) = v22 == 1;
        *((_BYTE *)v24 + 283) = v22 == 2;
        *((_BYTE *)v24 + 284) = v22 == 0;
        *((_DWORD *)v24 + 73) = *(_DWORD *)(*v2 + 1000);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v29);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*v2 + 2168));
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v29);
        switch ( v22 )
        {
          case 3:
            TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
              (__int64)v32,
              (unsigned int *)(*v2 + 996));
            break;
          case 1:
            _InterlockedExchange64((volatile __int64 *)(*v2 + 984), GetTickCount64());
            v25 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(*(KeyboardHosting::TabTipAdapter **)(*v2 + 576));
            if ( v25 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                4159LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v25);
            }
            break;
          case 2:
            TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
              (TouchKeyboardExperienceManager *)*v2,
              (volatile int *)0x2710);
            break;
        }
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)(*v2 + 2168),
          (__int64 *)&v29);
        v21 = v29;
        *((_DWORD *)v29 + 69) = *(_DWORD *)(*v2 + 996);
        *((_BYTE *)v21 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v29);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*v2 + 2168));
        _InterlockedExchange((volatile __int32 *)(*v2 + 992), 0);
        KeyboardHosting::TabTipAdapter::OnInputAppActivated(*(KeyboardHosting::TabTipAdapter **)(*v2 + 576), v30);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v29);
      }
      goto LABEL_36;
    }
    *(_BYTE *)(v15 + 1004) = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4095LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    v13 = v17;
  }
  else
  {
    *(_BYTE *)(v11 + 1004) = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4086LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
LABEL_37:
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v32);
  return v13;
}
