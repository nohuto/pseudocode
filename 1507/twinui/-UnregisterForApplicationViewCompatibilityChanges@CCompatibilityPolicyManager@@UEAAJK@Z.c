/*
 * XREFs of ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1801356E0
 * Callers:
 *     ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180135680 (-UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        int a2)
{
  return CGITRegistrationList::Unregister(this + 7, a2);
}
