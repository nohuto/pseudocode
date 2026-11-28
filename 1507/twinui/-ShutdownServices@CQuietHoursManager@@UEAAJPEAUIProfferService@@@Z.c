/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x18012C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800F831C (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x18012BEC0 (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  CQuietHoursManager::_CancelTimers((PTP_TIMER *)&this[-4]);
  BYTE5(this[13].Ptr) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-4]);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
