/*
 * XREFs of PspUnlockJobAndRootExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspCheckEnableNotificationChannel
 *     PspJobDelete
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     PspUnlockJobExclusive
 */

void __fastcall PspUnlockJobAndRootExclusive(__int64 a1, __int64 a2)
{
  if ( a1 != *(_QWORD *)(a1 + 1312) )
  {
    PspUnlockJobExclusive(a1, a2);
  }
  PspUnlockJobExclusive(*(_QWORD *)(a1 + 1312), a2);
}
