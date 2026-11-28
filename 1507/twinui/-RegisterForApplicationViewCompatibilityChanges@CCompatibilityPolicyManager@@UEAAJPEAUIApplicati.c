/*
 * XREFs of ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z @ 0x1800E68A0
 * Callers:
 *     ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E1A10 (-SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
