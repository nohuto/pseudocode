/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CImmersiveSettingsCache::UnregisterForSettingChange(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 6, a2);
}
