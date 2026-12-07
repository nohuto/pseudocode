/*
 * XREFs of ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z
 */

__int64 __fastcall CQuietHoursManager::EnterExitQuietHoursTimeWindow(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v2; // rsi
  CQuietHoursManager *v5; // rbx

  v2 = (RTL_SRWLOCK *)(a1 + 128);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  if ( a2 <= 2 )
  {
    CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)(a1 - 104));
    v5 = (CQuietHoursManager *)(a1 - 104);
LABEL_7:
    CQuietHoursManager::_UpdateTimers((__int64)v5, a2);
    goto LABEL_8;
  }
  if ( a2 == 3 && *(_DWORD *)(a1 + 76) == 2 )
  {
    *(_DWORD *)(a1 + 76) = 1;
    v5 = (CQuietHoursManager *)(a1 - 104);
  }
  else
  {
    v5 = (CQuietHoursManager *)(a1 - 104);
    if ( a2 != 3 )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  CQuietHoursManager::_EvaluatePolicy(v5);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
