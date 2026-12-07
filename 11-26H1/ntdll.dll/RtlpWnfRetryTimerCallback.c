/*
 * XREFs of RtlpWnfRetryTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap_0
 *     RtlpGetFirstWnfNameSubscription
 *     RtlpGetNextWnfNameSubscription
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpWnfRetryTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  _RTL_SRWLOCK *v3; // rcx
  _WNF_STATE_NAME *Value; // rdi
  unsigned __int64 v5; // rsi
  _RTL_SRWLOCK *i; // rax
  _RTL_SRWLOCK *v7; // rbx
  _RTL_SRWLOCK *v8; // rbp
  _DWORD v9[14]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v9[0] = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  v3 = (_RTL_SRWLOCK *)qword_1801C4200;
  *(_QWORD *)(qword_1801C4200 + 80) = 0LL;
  RtlReleaseSRWLockShared(v3 + 1);
  while ( 1 )
  {
    Value = 0LL;
    v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
       - RtlpFreezeTimeBias
       - SharedUserData.InterruptTimeBias
       + 500000;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
    for ( i = (_RTL_SRWLOCK *)RtlpGetFirstWnfNameSubscription(); ; i = (_RTL_SRWLOCK *)RtlpGetNextWnfNameSubscription(v7) )
    {
      v7 = i;
      if ( !i )
      {
        break;
      }
      v8 = i + 8;
      RtlAcquireSRWLockExclusive(i + 8);
      if ( HIDWORD(v7[15].Ptr) == 2 && v5 >= v7[17].Value )
      {
        Value = (_WNF_STATE_NAME *)v7[16].Value;
        v7[16].Value = 0LL;
        HIDWORD(v7[15].Ptr) = 0;
        RtlReleaseSRWLockExclusive(v8);
        break;
      }
      RtlReleaseSRWLockExclusive(v8);
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
    if ( !Value )
    {
      break;
    }
    RtlpWnfProcessCurrentDescriptor(Value, 1, &v10, v9);
    if ( v10 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Value);
    }
  }
  RtlpWnfCalculateAndSetNextTimer();
}
