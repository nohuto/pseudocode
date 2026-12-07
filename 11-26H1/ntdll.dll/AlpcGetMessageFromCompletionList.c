/*
 * XREFs of AlpcGetMessageFromCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

PPORT_MESSAGE AlpcGetMessageFromCompletionList(PVOID CompletionList, PALPC_MESSAGE_ATTRIBUTES *MessageAttributes)
{
  _ALPC_MESSAGE_ATTRIBUTES *v2; // rsi
  PALPC_MESSAGE_ATTRIBUTES *v3; // r14
  char *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // r10
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  __int64 v13; // r11
  signed __int64 v14; // r8
  _PORT_MESSAGE *v15; // rdi
  unsigned int v16; // edx

  v2 = (_ALPC_MESSAGE_ATTRIBUTES *)((char *)CompletionList + 320);
  v3 = MessageAttributes;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      MessageAttributes = (PALPC_MESSAGE_ATTRIBUTES *)&SchedulerSharedDataSlot[8 * i];
      if ( !*MessageAttributes )
      {
        if ( MessageAttributes )
        {
          *MessageAttributes = v2;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)CompletionList + 40, (__int64)MessageAttributes);
  }
  v7 = *((_QWORD *)CompletionList + 8);
  v8 = (unsigned __int64)*((unsigned int *)CompletionList + 4) >> 2;
  v9 = (char *)CompletionList + *((unsigned int *)CompletionList + 3);
  do
  {
    v10 = v7 & 0xFFFFFF;
    if ( v10 == 0xFFFFFF || v10 >= v8 || (v11 = (v7 >> 24) & 0xFFFFFF, v11 >= v8) )
    {
      v15 = 0LL;
      goto LABEL_18;
    }
    v12 = v7;
    v13 = *(unsigned int *)&v9[4 * (v7 & 0xFFFFFF)];
    if ( v10 == v11 )
    {
      v14 = v7 | 0xFFFFFFFFFFFFLL;
    }
    else
    {
      v14 = ((v10 + 1) % v8) ^ (v7 ^ ((v10 + 1) % v8)) & 0xFFFFFFFFFF000000uLL;
    }
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)CompletionList + 8, v14, v7);
  }
  while ( v7 != v12 );
  v15 = (_PORT_MESSAGE *)((char *)CompletionList + *((unsigned int *)CompletionList + 7) + v13);
  if ( v3 )
  {
    if ( *((_DWORD *)CompletionList + 9) )
    {
      if ( (((_BYTE)v15 + (unsigned __int8)v15->u1.s1.TotalLength) & 7) != 0 )
      {
        v16 = 8 - (((_BYTE)v15 + (unsigned __int8)v15->u1.s1.TotalLength) & 7);
      }
      else
      {
        v16 = 0;
      }
      *v3 = (PALPC_MESSAGE_ATTRIBUTES)((char *)v15 + (unsigned __int16)v15->u1.s1.TotalLength + v16);
    }
    else
    {
      *v3 = 0LL;
    }
  }
LABEL_18:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v2);
  return v15;
}
