/*
 * XREFs of ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetPreExitLeadTime(RTL_SRWLOCK *this, __int16 a2)
{
  AcquireSRWLockExclusive(this + 15);
  WORD2(this[10].Ptr) = a2;
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-10], 0);
  ReleaseSRWLockExclusive(this + 15);
  return 0LL;
}
