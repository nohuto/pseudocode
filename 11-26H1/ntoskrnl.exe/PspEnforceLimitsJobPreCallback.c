/*
 * XREFs of PspEnforceLimitsJobPreCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     PspQueryRateControlHistory
 *     RtlIsZeroMemory
 */

__int64 __fastcall PspEnforceLimitsJobPreCallback(__int64 a1, _QWORD *a2)
{
  __int64 v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // ebp

  *(_DWORD *)(a1 + 1464) = PspEnforcementSequenceNumber;
  if ( (*(_DWORD *)(a1 + 1056) & 6) != 0 || *(_DWORD *)(a1 + 1080) || !RtlIsZeroMemory((PVOID)(a1 + 1108), 8uLL) )
  {
    v5 = 0LL;
    *a2 = *(_QWORD *)(a1 + 992);
    a2[1] = *(_QWORD *)(a1 + 1032);
    a2[3] = 0LL;
    do
    {
      v6 = *(_QWORD *)(a1 + 1216);
      v7 = 4 * v5;
      if ( !v6 || (v8 = *(_DWORD *)(v7 + v6 + 60)) == 0 )
      {
        v8 = 1;
      }
      PspQueryRateControlHistory((PEJOB)a1, v8, 0, (_QWORD *)((char *)a2 + v7 + 52), v5);
      v5 = (unsigned int)(v5 + 1);
      *(_DWORD *)((char *)a2 + v7 + 40) = v8;
    }
    while ( (int)v5 < 3 );
    return 0LL;
  }
  else
  {
    memset_0((void *)(a1 + 1352), 0, 0x68uLL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1552), 0xFFBFFFFF);
    return 3221225760LL;
  }
}
