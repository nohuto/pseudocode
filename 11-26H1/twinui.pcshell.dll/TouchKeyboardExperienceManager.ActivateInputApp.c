/*
 * XREFs of ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     _lambda_02f54e611016cf7e0361abc386bc274a_::operator()
 * Callees:
 *     ??$Start@$$V@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetDefautInputAppIdAndContinue@TouchKeyboardExperienceManager@@AEAAJV?$function@$$A6AJPEBG@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?Stop@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::ActivateInputApp(TouchKeyboardExperienceManager *this)
{
  unsigned int v2; // ebx
  volatile signed __int32 **v3; // rdi
  const unsigned __int16 *v4; // rdx
  char v5; // r14
  char v6; // al
  char *v7; // rdi
  int DefautInputAppIdAndContinue; // eax
  int v9; // esi
  char v11; // [rsp+20h] [rbp-E0h]
  __int128 v12; // [rsp+28h] [rbp-D8h] BYREF
  void **v13; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C0h]
  char v15; // [rsp+50h] [rbp-B0h]
  char *v16; // [rsp+58h] [rbp-A8h]
  void ***v17; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v18[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Start<>((TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v18);
  v2 = 0;
  if ( *((_BYTE *)this + 805) )
  {
    v3 = (volatile signed __int32 **)((char *)this + 1968);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)v3) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    v3,
                    (__int64 *)&v12)
               + 288) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v12);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v3);
    }
    v4 = L"SkippedDuringConnectedStandby";
LABEL_13:
    TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Stop(
      (TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v18,
      v4);
    goto LABEL_14;
  }
  v5 = 0;
  v6 = *((_BYTE *)this + 804);
  *((_BYTE *)this + 804) = 1;
  if ( v6 )
  {
    v5 = 1;
LABEL_11:
    v4 = L"SkippedDuringAnotherActivation";
    if ( !v5 )
    {
      v4 = L"Activated";
    }
    goto LABEL_13;
  }
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 246) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 246,
                  (__int64 *)&v12)
             + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v12);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 246);
  }
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::start(
    (volatile signed __int32 **)this + 246,
    &v12);
  v7 = (char *)this - 200;
  *(_QWORD *)&v12 = TouchKeyboardExperienceManager::OnInputAppChangeApproved;
  DWORD2(v12) = 0;
  v13 = &std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,long (TouchKeyboardExperienceManager::*)(unsigned short const *),TouchKeyboardExperienceManager *,std::_Ph<1> const &>,long,unsigned short const *>::`vftable';
  v14 = v12;
  v15 = v11;
  v16 = v7;
  v17 = &v13;
  DefautInputAppIdAndContinue = TouchKeyboardExperienceManager::GetDefautInputAppIdAndContinue(
                                  (__int64)v7,
                                  (__int64 *)&v13);
  v9 = DefautInputAppIdAndContinue;
  if ( DefautInputAppIdAndContinue >= 0 )
  {
    goto LABEL_11;
  }
  v7[1004] = 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    608LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)DefautInputAppIdAndContinue);
  v2 = v9;
LABEL_14:
  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::~ActivateInputApp(v18);
  return v2;
}
