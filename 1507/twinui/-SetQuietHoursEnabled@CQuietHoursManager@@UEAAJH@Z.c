/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x18012BF80
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800F8580 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x18012BE04 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetQuietHoursEnabled(RTL_SRWLOCK *this, int a2)
{
  int v4; // ebx

  AcquireSRWLockExclusive(this + 15);
  BYTE5(this[7].Ptr) = a2 != 0;
  v4 = CQuietHoursManager::_PersistSetting((__int64)&this[-10], 0);
  if ( v4 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-10], 0);
  ReleaseSRWLockExclusive(this + 15);
  return (unsigned int)v4;
}
