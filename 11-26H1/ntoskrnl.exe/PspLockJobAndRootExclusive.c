/*
 * XREFs of PspLockJobAndRootExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspCheckEnableNotificationChannel
 *     PspFreezeJobTree
 *     PspJobDelete
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     PspLockJobExclusive
 *     PspLockRootJobExclusive
 */

char __fastcall PspLockJobAndRootExclusive(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  PspLockRootJobExclusive(a1, a2);
  v4 = *(_QWORD *)(a1 + 1312);
  if ( a1 != v4 )
  {
    LOBYTE(v4) = PspLockJobExclusive(a1, a2);
  }
  return v4;
}
