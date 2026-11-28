/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z @ 0x1800078F0
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800376C0 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>::Invoke(__int64 a1)
{
  return LauncherContract::OnLauncherVisibilityChanged(*(LauncherContract **)(a1 + 40), *(_BYTE *)(a1 + 48));
}
