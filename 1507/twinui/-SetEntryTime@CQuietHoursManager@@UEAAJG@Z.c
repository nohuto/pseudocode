/*
 * XREFs of ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x18012BE04 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetEntryTime(RTL_SRWLOCK *this, __int16 a2)
{
  int v4; // ebx

  AcquireSRWLockExclusive(this + 15);
  LOWORD(this[10].Ptr) = a2;
  v4 = CQuietHoursManager::_PersistSetting((__int64)&this[-10], 1);
  if ( v4 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-10], 0);
  ReleaseSRWLockExclusive(this + 15);
  return (unsigned int)v4;
}
