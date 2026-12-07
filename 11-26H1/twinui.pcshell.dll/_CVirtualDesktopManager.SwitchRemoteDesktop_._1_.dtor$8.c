/*
 * XREFs of _CVirtualDesktopManager::SwitchRemoteDesktop_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CVirtualDesktopManager::SwitchRemoteDesktop_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 208));
}
