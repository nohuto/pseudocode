/*
 * XREFs of PspLockRootJobExclusive
 * Callers:
 *     PspLockJobAndRootExclusive
 * Callees:
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

__int64 __fastcall PspLockRootJobExclusive(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 1312);
  PspLockJobExclusive(v5, (struct _KTHREAD *)a2);
  for ( result = v5; v5 != *(_QWORD *)(a1 + 1312); result = v5 )
  {
    PspUnlockJobExclusive(v5, (struct _KTHREAD *)a2);
    v5 = *(_QWORD *)(a1 + 1312);
    PspLockJobExclusive(v5, (struct _KTHREAD *)a2);
  }
  return result;
}
