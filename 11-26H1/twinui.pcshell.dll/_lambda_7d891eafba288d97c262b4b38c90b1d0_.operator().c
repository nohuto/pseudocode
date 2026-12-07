/*
 * XREFs of _lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d891eafba288d97c262b4b38c90b1d0___::Run
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     CreationThreadDispatcher::RunAsync__lambda_c282c55e42b733ffb4ab46b4992a1d5f___
 */

__int64 __fastcall lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()(_DWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // edi
  char IsEnabled; // al
  __int64 v8; // rcx
  volatile int *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+48h] [rbp-8h]
  unsigned int v13; // [rsp+4Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  const WCHAR *v15; // [rsp+78h] [rbp+28h] BYREF
  const wchar_t *v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  v2 = GazeUITraceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v16 = (const wchar_t *)"ActivateApplicationForExperience";
    v15 = (const WCHAR *)qword_1809313F8;
    v17 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (__int64)v2,
      byte_18085D7D2,
      v3,
      v4,
      (__int64)&v17,
      &v16,
      &v15);
  }
  v5 = ActivateApplicationForExperienceWithPropertySet(
         (char *)qword_1809313F8,
         &pvData,
         L"AccessibilityExperienceId",
         0LL,
         1,
         0LL);
  v6 = wil::details::in1diag3::Log_Hr(
         retaddr,
         769LL,
         (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
         (const char *)v5);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetImpl'::`2'::impl);
  v8 = *(_QWORD *)a1;
  if ( IsEnabled )
  {
    v12 = a1[2];
    v11 = v8;
    v9 = *(volatile int **)(v8 + 288);
    v13 = v6;
    CreationThreadDispatcher::RunAsync__lambda_c282c55e42b733ffb4ab46b4992a1d5f___(v9, (volatile int *)&v11);
  }
  else if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)(v8 + 416)) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)a1 + 416LL),
                  (volatile signed __int32 **)&v15)
    + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>((volatile signed __int32 **)&v15);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)a1 + 416LL),
                   (volatile signed __int32 **)&v15)
    + 69) = v6;
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>((volatile signed __int32 **)&v15);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*(_QWORD *)a1 + 416LL));
  }
  return v6;
}
