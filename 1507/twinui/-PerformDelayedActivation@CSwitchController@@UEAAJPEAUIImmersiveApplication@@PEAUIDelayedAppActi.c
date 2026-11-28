/*
 * XREFs of ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1801DE780
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 */

__int64 __fastcall CSwitchController::PerformDelayedActivation(
        CSwitchController *this,
        IUnknown *a2,
        IUnknown *a3,
        struct ISplashScreen *a4)
{
  return CSwitchController::_PerformDelayedActivationInternal((CSwitchController *)((char *)this - 64), a2, a3, a4, 0);
}
