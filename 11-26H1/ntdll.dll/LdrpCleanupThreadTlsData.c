/*
 * XREFs of LdrpCleanupThreadTlsData
 * Callers:
 *     LdrpFreeTls
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

void LdrpCleanupThreadTlsData()
{
  _QWORD *v0; // rsi
  _QWORD *v1; // rdi
  void *UniqueThread; // rbx
  _RTL_SRWLOCK *v3; // rbp
  _QWORD *Value; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  v0 = 0LL;
  v1 = 0LL;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v3 = (_RTL_SRWLOCK *)&LdrpDelayedTlsReclaimTable[2 * (((unsigned int)UniqueThread >> 2) & 0xF)];
  RtlAcquireSRWLockExclusive(v3 + 1);
  Value = (_QWORD *)v3->Value;
  if ( v3->Value )
  {
    do
    {
      v5 = (_QWORD *)Value[1];
      if ( (void *)*Value == UniqueThread )
      {
        if ( v1 )
        {
          v1[1] = v5;
        }
        else
        {
          v3->Value = (unsigned __int64)v5;
        }
        Value[1] = v0;
        v0 = Value;
        Value = v1;
      }
      v1 = Value;
      Value = v5;
    }
    while ( v5 );
  }
  RtlReleaseSRWLockExclusive(v3 + 1);
  if ( v0 )
  {
    do
    {
      v6 = (_QWORD *)v0[1];
      RtlFreeHeap_0(LdrpTlsHeap, 0, v0);
      v0 = v6;
    }
    while ( v6 );
  }
}
