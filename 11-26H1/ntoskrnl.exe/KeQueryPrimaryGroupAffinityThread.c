/*
 * XREFs of KeQueryPrimaryGroupAffinityThread
 * Callers:
 *     NtGetCurrentProcessorNumber
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

void __fastcall KeQueryPrimaryGroupAffinityThread(__int64 a1, __int64 a2)
{
  _WORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  *(_DWORD *)(a2 + 10) = 0;
  *(_WORD *)(a2 + 14) = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v8);
  *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 584);
  v4 = *(_WORD **)(a1 + 576);
  v5 = *(unsigned __int16 *)(a1 + 584);
  if ( (unsigned __int16)v5 >= *v4 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(_QWORD *)&v4[4 * v5 + 4];
  }
  v7 = v8;
  *(_QWORD *)a2 = v6;
  KiReleaseThreadLockLowerIrql(a1, v7);
}
