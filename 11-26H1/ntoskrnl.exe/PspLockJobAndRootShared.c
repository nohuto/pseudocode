/*
 * XREFs of PspLockJobAndRootShared
 * Callers:
 *     PspCheckAllocateAndQueryNotificationChannel
 *     PspQueryJobHierarchyAccountingInformation
 * Callees:
 *     PspLockJobShared
 *     PspUnlockJobShared
 */

char __fastcall PspLockJobAndRootShared(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4)
{
  __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+8h]

  v10 = *(_QWORD *)(a1 + 1312);
  PspLockJobShared(v10, a2, a4);
  while ( v10 != *(_QWORD *)(a1 + 1312) )
  {
    PspUnlockJobShared(v10, a2, a4);
    v10 = *(_QWORD *)(a1 + 1312);
    PspLockJobShared(v10, a2, a4);
  }
  v8 = *(_QWORD *)(a1 + 1312);
  if ( a1 != v8 )
  {
    LOBYTE(v8) = PspLockJobShared(a1, a2, a3);
  }
  return v8;
}
