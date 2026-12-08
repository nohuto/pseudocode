/*
 * XREFs of PspUnlockJobAndRootShared
 * Callers:
 *     PspCheckAllocateAndQueryNotificationChannel
 * Callees:
 *     PspUnlockJobShared
 */

void __fastcall PspUnlockJobAndRootShared(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4)
{
  if ( a1 != *(_QWORD *)(a1 + 1312) )
  {
    PspUnlockJobShared(a1, (struct _KTHREAD *)a2, a3);
  }
  PspUnlockJobShared(*(_QWORD *)(a1 + 1312), (struct _KTHREAD *)a2, a4);
}
