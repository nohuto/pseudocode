/*
 * XREFs of ??$ResultFromException@V_lambda_2cdbc56aa6231dea8cd361c4f970643f_@@@wil@@YAJ$$QEAV_lambda_2cdbc56aa6231dea8cd361c4f970643f_@@@Z @ 0x1803E1EC4
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_549a383b70a80126d46bf8bcf79c92fd_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803E53C0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_549a383b70a80126d46bf8bcf79c92fd_@@$0A@@std@@V-.c)
 * Callees:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18056C27C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_2cdbc56aa6231dea8cd361c4f970643f_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(**(_QWORD **)a1 + 312LL));
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
