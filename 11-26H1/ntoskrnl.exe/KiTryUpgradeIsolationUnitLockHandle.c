/*
 * XREFs of KiTryUpgradeIsolationUnitLockHandle
 * Callers:
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 * Callees:
 *     KiTryAcquireAdditionalPrcbLocks
 */

char __fastcall KiTryUpgradeIsolationUnitLockHandle(int *a1, int a2)
{
  unsigned __int64 *v2; // r11
  int v3; // r8d
  unsigned __int64 v4; // r9
  unsigned int v5; // esi
  __int64 v6; // rdi
  unsigned __int8 *v8; // rax
  int v9; // edx
  __int64 *v10; // r10
  unsigned __int8 *v11; // rax
  char result; // al
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = *a1;
  v4 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = 0;
  v6 = a2;
  v13 = v4;
  if ( (v3 & 1) != 0 )
  {
    v8 = *(unsigned __int8 **)(v4 + 36632);
    v9 = *v8;
    v10 = (__int64 *)(v8 + 8);
  }
  else
  {
    v10 = (__int64 *)&v13;
    v9 = 1;
  }
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == 1 )
    {
      v11 = *(unsigned __int8 **)(v4 + 36632);
      v5 = *v11;
      v2 = (unsigned __int64 *)(v11 + 8);
    }
  }
  else
  {
    v2 = &v13;
    v5 = 1;
  }
  result = KiTryAcquireAdditionalPrcbLocks(v10, v9, (__int64)v2, v5);
  if ( result )
  {
    *(_QWORD *)a1 = v6 ^ (*(_QWORD *)a1 ^ v6) & 0xFFFFFFFFFFFFFFFEuLL;
  }
  return result;
}
