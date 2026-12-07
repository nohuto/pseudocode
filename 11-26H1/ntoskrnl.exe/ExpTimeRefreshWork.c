/*
 * XREFs of ExpTimeRefreshWork
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireTimeRefreshLockExclusive
 *     ExReleaseTimeRefreshLockExclusive
 *     ExUpdateSystemTimeFromCmos
 *     KeSetTimer2
 *     PsGetCurrentServerSiloGlobals
 */

__int64 ExpTimeRefreshWork()
{
  _QWORD *CurrentServerSiloGlobals; // rcx
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  do
  {
    ExAcquireTimeRefreshLockExclusive();
    if ( KeTimeSynchronization )
    {
      ExUpdateSystemTimeFromCmos(0, 0);
    }
    ExReleaseTimeRefreshLockExclusive();
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    if ( qword_140FD7480 )
    {
      guard_dispatch_icall_no_overrides(CurrentServerSiloGlobals[109]);
    }
  }
  while ( _InterlockedExchangeAdd(&ExpOkToTimeRefresh, 0xFFFFFFFF) != 1 );
  v2[0] = 0LL;
  v2[1] = -1LL;
  return KeSetTimer2((__int64)&ExpTimeRefreshTimer, ExpTimeRefreshInterval, 0LL, (__int64)v2);
}
