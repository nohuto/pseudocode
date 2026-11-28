/*
 * XREFs of ??$QueueTask@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_97dac79e72495e24c09f3bd21abee402_@@@Z @ 0x180011A2C
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180016CC0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 * Callees:
 *     ??$WrapWithTask@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_97dac79e72495e24c09f3bd21abee402_@@@Z @ 0x180011A84 (--$WrapWithTask@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_97dac79e72495e24c09f3bd21abee402_>()
{
  DWORD CurrentThreadId; // eax
  unsigned int v1; // ebx
  char v3; // [rsp+60h] [rbp+18h] BYREF

  Windows::Internal::ComTaskPool::WrapWithTask<_lambda_97dac79e72495e24c09f3bd21abee402_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  v1 = Windows::Internal::ComTaskPool::RunTask(3LL, 0LL, CurrentThreadId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return v1;
}
