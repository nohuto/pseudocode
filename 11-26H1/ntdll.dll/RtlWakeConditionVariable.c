/*
 * XREFs of RtlWakeConditionVariable
 * Callers:
 *     TppPoolUpdateTrimmedWorker
 * Callees:
 *     RtlpQueueWaitBlockToSRWLock
 *     ZwAlertThreadByThreadId
 */

void RtlWakeConditionVariable(PRTL_CONDITION_VARIABLE ConditionVariable)
{
  unsigned __int64 Value; // rax
  signed __int64 v3; // rcx
  unsigned __int64 v4; // rtt
  signed __int64 v5; // rdx
  unsigned int v6; // r11d
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rbx
  unsigned int v10; // r9d
  unsigned __int64 *i; // r10
  _QWORD *v12; // rax
  unsigned __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  volatile signed __int64 *v16; // rdx
  unsigned __int64 v17; // rtt
  __int64 v18; // [rsp+30h] [rbp+8h] BYREF

  Value = ConditionVariable->Value;
  do
  {
    while ( 1 )
    {
      if ( !Value )
      {
        return;
      }
      if ( (Value & 8) == 0 )
      {
        break;
      }
      if ( (Value & 7) != 7 )
      {
        v17 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Value + 1, Value);
        if ( v17 != Value )
        {
          continue;
        }
      }
      return;
    }
    v3 = Value + 8;
    v4 = Value;
    Value = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Value + 8, Value);
  }
  while ( v4 != Value );
  v5 = v3;
  v6 = 0;
  v7 = (unsigned __int64 *)&v18;
  v18 = 0LL;
  while ( 1 )
  {
    if ( (v3 & 7) == 7 )
    {
      *v7 = _InterlockedExchange64((volatile __int64 *)ConditionVariable, 0LL) & 0xFFFFFFFFFFFFFFF0uLL;
      goto LABEL_17;
    }
    v8 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
    v9 = (_QWORD *)v8;
    v10 = (v3 & 7) + 1;
    for ( i = *(unsigned __int64 **)(v8 + 8); !i; i = (unsigned __int64 *)v9[1] )
    {
      v12 = v9;
      v9 = (_QWORD *)*v9;
      v9[2] = v12;
    }
    if ( v10 > v6 )
    {
      break;
    }
LABEL_11:
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v8, v3);
    if ( v3 == v5 )
    {
      goto LABEL_17;
    }
LABEL_12:
    v3 = v5;
  }
  while ( 1 )
  {
    v13 = (unsigned __int64 *)i[2];
    if ( !v13 )
    {
      break;
    }
    *v7 = (unsigned __int64)i;
    ++v6;
    *i = 0LL;
    v7 = i;
    *(_QWORD *)(v8 + 8) = v13;
    i = v13;
    *v13 = 0LL;
    if ( v10 <= v6 )
    {
      goto LABEL_11;
    }
  }
  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, 0LL, v3);
  if ( v3 != v5 )
  {
    goto LABEL_12;
  }
  *v7 = (unsigned __int64)i;
  *i = 0LL;
LABEL_17:
  v14 = v18;
  if ( v18 )
  {
    do
    {
      v15 = *(_QWORD *)v14;
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v14 + 36), 1u) )
      {
        v16 = *(volatile signed __int64 **)(v14 + 40);
        if ( !v16 || !(unsigned __int8)RtlpQueueWaitBlockToSRWLock(v14, v16) )
        {
          _InterlockedOr((volatile signed __int32 *)(v14 + 36), 4u);
          ZwAlertThreadByThreadId(*(HANDLE *)(v14 + 24));
        }
      }
      v14 = v15;
    }
    while ( v15 );
  }
}
