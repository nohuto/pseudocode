/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z
 * Callees:
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int a1,
        enum _PackageOrigin a2,
        const unsigned __int16 *a3,
        enum ACTIVATIONERROR_DISMISS_METHOD *a4)
{
  return MaybeShowActivationErrorPopupIfCritical(a1, 0, (__int64)a3, 0, a4);
}
