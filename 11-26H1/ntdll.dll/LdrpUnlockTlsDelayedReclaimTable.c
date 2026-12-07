/*
 * XREFs of LdrpUnlockTlsDelayedReclaimTable
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall LdrpUnlockTlsDelayedReclaimTable(int a1)
{
  __int64 i; // rsi
  __int64 v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  for ( i = 15LL; i != -1; --i )
  {
    v3 = 2 * i;
    if ( a1 )
    {
      v4 = (_QWORD *)LdrpDelayedTlsReclaimTable[2 * i];
      if ( v4 )
      {
        do
        {
          v5 = (_QWORD *)v4[1];
          RtlFreeHeap_0(LdrpTlsHeap, 0, v4);
          v4 = v5;
        }
        while ( v5 );
        LdrpDelayedTlsReclaimTable[2 * i] = 0LL;
      }
      LdrpDelayedTlsReclaimTable[v3 + 1] = 1LL;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&LdrpDelayedTlsReclaimTable[v3 + 1]);
  }
  if ( a1 )
  {
    LdrpActiveThreadCount = 1;
    LdrpTlsLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)17LL;
  }
  RtlReleaseSRWLockShared(&LdrpTlsLock);
}
