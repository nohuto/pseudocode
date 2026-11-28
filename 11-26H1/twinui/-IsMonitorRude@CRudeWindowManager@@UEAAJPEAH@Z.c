/*
 * XREFs of ?IsMonitorRude@CRudeWindowManager@@UEAAJPEAH@Z @ 0x18009DB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::IsMonitorRude(CRudeWindowManager *this, int *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 18);
  AcquireSRWLockShared(v2);
  *a2 = *((unsigned __int8 *)this + 56);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
