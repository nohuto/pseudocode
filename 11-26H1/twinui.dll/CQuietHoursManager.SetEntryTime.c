/*
 * XREFs of ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z
 */

__int64 __fastcall CQuietHoursManager::SetEntryTime(RTL_SRWLOCK *this, __int16 a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // edi

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  LOWORD(this[11].Ptr) = a2;
  v5 = CQuietHoursManager::_PersistSetting((__int64)&this[-13], 1);
  if ( v5 >= 0 )
  {
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  }
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
