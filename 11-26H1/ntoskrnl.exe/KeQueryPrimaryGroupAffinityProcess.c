/*
 * XREFs of KeQueryPrimaryGroupAffinityProcess
 * Callers:
 *     PspWritePebAffinityInfoAttached
 * Callees:
 *     KiAcquireProcessLockShared
 *     KiReleaseProcessLockShared
 */

__int64 __fastcall KeQueryPrimaryGroupAffinityProcess(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  *(_OWORD *)a2 = 0LL;
  KiAcquireProcessLockShared(a1, &v9);
  *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 416);
  v5 = *(_WORD **)(a1 + 80);
  v6 = *(unsigned __int16 *)(a1 + 416);
  if ( (unsigned __int16)v6 >= *v5 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)&v5[4 * v6 + 4];
  }
  LOBYTE(v4) = v9;
  *(_QWORD *)a2 = v7;
  return KiReleaseProcessLockShared(a1, v4);
}
