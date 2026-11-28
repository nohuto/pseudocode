/*
 * XREFs of ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180153FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_IsEnabled(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, a2) )
    v4 = !SHWindowsPolicy(POLID_NoLockScreen, v3);
  *a2 = v4;
  return 0LL;
}
