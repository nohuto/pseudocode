/*
 * XREFs of RtlpWakeConditionVariable
 * Callers:
 *     RtlpWakeSingle
 *     RtlSleepConditionVariableCS
 *     RtlSleepConditionVariableSRW
 * Callees:
 *     RtlpQueueWaitBlockToSRWLock
 *     ZwAlertThreadByThreadId
 */

int __fastcall RtlpWakeConditionVariable(volatile __int64 *a1, signed __int64 a2, int a3)
{
  unsigned __int64 *v3; // rsi
  unsigned int v4; // r10d
  signed __int64 i; // r9
  unsigned __int64 v8; // r9
  _QWORD *v9; // r11
  unsigned int v10; // eax
  unsigned __int64 *j; // r8
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdi
  volatile signed __int64 *v17; // rdx
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF

  v3 = (unsigned __int64 *)&v19;
  v19 = 0LL;
  v4 = 0;
  for ( i = a2; ; a2 = i )
  {
    if ( (a2 & 7) == 7 )
    {
      v13 = _InterlockedExchange64(a1, 0LL) & 0xFFFFFFFFFFFFFFF0uLL;
      *v3 = v13;
      goto LABEL_12;
    }
    v8 = i & 0xFFFFFFFFFFFFFFF0uLL;
    v9 = (_QWORD *)v8;
    v10 = a3 + (a2 & 7);
    for ( j = *(unsigned __int64 **)(v8 + 8); !j; j = (unsigned __int64 *)v9[1] )
    {
      v12 = v9;
      v9 = (_QWORD *)*v9;
      v9[2] = v12;
    }
    if ( v10 > v4 )
    {
      break;
    }
LABEL_6:
    v13 = _InterlockedCompareExchange64(a1, v8, a2);
    i = v13;
    if ( a2 == v13 )
    {
      goto LABEL_12;
    }
LABEL_7:
    ;
  }
  while ( 1 )
  {
    v14 = (unsigned __int64 *)j[2];
    if ( !v14 )
    {
      break;
    }
    *v3 = (unsigned __int64)j;
    ++v4;
    *j = 0LL;
    v3 = j;
    *(_QWORD *)(v8 + 8) = v14;
    j = v14;
    *v14 = 0LL;
    if ( v10 <= v4 )
    {
      goto LABEL_6;
    }
  }
  v13 = _InterlockedCompareExchange64(a1, 0LL, a2);
  i = v13;
  if ( a2 != v13 )
  {
    goto LABEL_7;
  }
  *v3 = (unsigned __int64)j;
  *j = 0LL;
LABEL_12:
  v15 = v19;
  if ( v19 )
  {
    do
    {
      v16 = *(_QWORD *)v15;
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v15 + 36), 1u) )
      {
        v17 = *(volatile signed __int64 **)(v15 + 40);
        if ( !v17 || (LODWORD(v13) = RtlpQueueWaitBlockToSRWLock(v15, v17), !(_BYTE)v13) )
        {
          _InterlockedOr((volatile signed __int32 *)(v15 + 36), 4u);
          LODWORD(v13) = ZwAlertThreadByThreadId(*(HANDLE *)(v15 + 24));
        }
      }
      v15 = v16;
    }
    while ( v16 );
  }
  return v13;
}
