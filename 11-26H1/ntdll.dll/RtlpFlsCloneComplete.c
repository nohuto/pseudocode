/*
 * XREFs of RtlpFlsCloneComplete
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlpHpUnlockHeapManagerForClone
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpFlsCloneComplete(__int64 a1, int a2)
{
  int v2; // ebx
  int v5; // ecx
  __int64 v6; // r9
  _RTL_SRWLOCK *v7; // rcx

  v2 = *(_DWORD *)(a1 + 88);
  if ( a2 )
  {
    *(_QWORD *)a1 = 1LL;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  while ( v2 )
  {
    _BitScanReverse((unsigned int *)&v5, v2 + 16);
    v6 = *(_QWORD *)(a1 + 8LL * (unsigned int)(v5 - 4) + 8);
    if ( v6 )
    {
      v7 = (_RTL_SRWLOCK *)(v6
                          + 8
                          * (((v2 + 16) ^ (unsigned int)(1 << v5)) + 2LL * ((v2 + 16) ^ (unsigned int)(1 << v5)) + 1));
    }
    else
    {
      v7 = 0LL;
    }
    if ( a2 )
    {
      v7->Value = 1LL;
    }
    RtlReleaseSRWLockExclusive(v7);
    --v2;
  }
}
