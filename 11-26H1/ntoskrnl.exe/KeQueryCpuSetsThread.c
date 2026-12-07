/*
 * XREFs of KeQueryCpuSetsThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

__int64 __fastcall KeQueryCpuSetsThread(__int64 a1, __int64 a2, int a3)
{
  bool v3; // zf
  _QWORD *v4; // r14
  unsigned int v7; // ebx
  unsigned int v8; // edi
  __int64 i; // rax
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v3 = (*(_DWORD *)(a1 + 1440) & 0x20000) == 0;
  v4 = (_QWORD *)(a1 + 1680);
  LOBYTE(v11) = 0;
  if ( v3 )
  {
    v7 = 1;
  }
  else
  {
    v7 = (unsigned __int16)KiMaximumGroups;
    v8 = 32;
    v4 = (_QWORD *)*v4;
    if ( (unsigned __int16)KiMaximumGroups > 0x20u )
    {
      goto LABEL_5;
    }
  }
  v8 = v7;
LABEL_5:
  KiAcquireThreadLockRaiseToDpc(a1, (unsigned __int8 *)&v11);
  for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
  {
    *(_QWORD *)(a2 + 8 * i) = v4[i];
  }
  KiReleaseThreadLockLowerIrql(a1, v11);
  return v7;
}
