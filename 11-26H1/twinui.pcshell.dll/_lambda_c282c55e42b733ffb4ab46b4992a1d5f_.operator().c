/*
 * XREFs of _lambda_c282c55e42b733ffb4ab46b4992a1d5f_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_0e419986fcac0692de445536edfaa7e9___::Invoke
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@1@XZ
 *     ?_CompleteEyeControllerAppLaunchTestIfReady@AccessibilityExperienceManager@@AEAAXXZ
 */

__int64 __fastcall lambda_c282c55e42b733ffb4ab46b4992a1d5f_::operator()(_DWORD *a1)
{
  int v2; // ebx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)(*(_QWORD *)a1 + 416LL))
    && *(_DWORD *)(*(_QWORD *)a1 + 424LL) == a1[2] )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)a1 + 416LL),
                  &v4)
    + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v4);
    v2 = a1[3];
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)a1 + 416LL),
                   &v4)
    + 69) = v2;
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v4);
    AccessibilityExperienceManager::_CompleteEyeControllerAppLaunchTestIfReady(*(AccessibilityExperienceManager **)a1);
  }
  return 0LL;
}
