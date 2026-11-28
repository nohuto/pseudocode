/*
 * XREFs of _lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_ @ 0x18009F5AC
 * Callers:
 *     ??_E?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18009F4C0 (--_E-$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAA.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18009FC50 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ??_E?$CTaskWrapper@V_lambda_d126972908aa0587684b284515f8aef3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B81B0 (--_E-$CTaskWrapper@V_lambda_d126972908aa0587684b284515f8aef3_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804B8930 (-add_Dismissed@CSplashScreenEvents@@UEAAJPEAU-$ITypedEventHandler@PEAVSplashScreen@Activation@Ap.c)
 *     _CSplashScreenEvents::add_Dismissed_::_1_::dtor$2 @ 0x1804B8A32 (_CSplashScreenEvents--add_Dismissed_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_(
        LPSTREAM **a1,
        volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 1, a2);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1, v3);
}
