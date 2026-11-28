/*
 * XREFs of ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x18044A960
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1800B9AE0 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1800B9B60 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800F831C (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::EnterExitQuietHoursTimeWindow(__int64 a1, unsigned int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 120));
  if ( a2 <= 2 )
  {
    CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)(a1 - 80));
LABEL_3:
    CQuietHoursManager::_UpdateTimers(a1 - 80, a2);
    goto LABEL_4;
  }
  if ( a2 != 3 )
    goto LABEL_3;
  if ( *(_DWORD *)(a1 + 68) == 2 )
    *(_DWORD *)(a1 + 68) = 1;
LABEL_4:
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)(a1 - 80));
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 120));
  return 0LL;
}
