/*
 * XREFs of ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x180050950
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800506B4 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  AcquireSRWLockExclusive(this + 5);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)&this[-13], a2);
  ReleaseSRWLockExclusive(this + 5);
  return 0LL;
}
