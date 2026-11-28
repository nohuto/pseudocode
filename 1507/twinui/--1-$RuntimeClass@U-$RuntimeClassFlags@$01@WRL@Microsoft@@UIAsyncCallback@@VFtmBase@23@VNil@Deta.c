/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x180036348
 * Callers:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z @ 0x180007910 (--_G-$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z @ 0x180007A60 (--_E-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAPEAXI@Z @ 0x180036310 (--_E-$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAPEAXI@Z @ 0x1802034A0 (--_G-$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 36) = -1073741823;
  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
