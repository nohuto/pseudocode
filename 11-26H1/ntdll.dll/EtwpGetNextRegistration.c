/*
 * XREFs of EtwpGetNextRegistration
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwEnumerateProcessRegGuids
 *     EtwpDisableTraceProviders
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlTryAcquireSRWLockShared
 */

_RTL_SRWLOCK *__fastcall EtwpGetNextRegistration(_RTL_SRWLOCK *a1)
{
  void *UniqueThread; // rbx
  char v2; // si
  _RTL_SRWLOCK *v3; // rbp
  _RTL_SRWLOCK *Value; // rbx
  _RTL_SRWLOCK *v6; // rax
  _RTL_SRWLOCK *result; // rax
  _QWORD *v8; // rax
  _RTL_SRWLOCK *v9; // rax

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v2 = 0;
  v3 = 0LL;
  if ( EtwpProvLockOwner == (_DWORD)UniqueThread )
  {
    __fastfail(0x24u);
  }
  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  EtwpProvLockOwner = (int)UniqueThread;
  if ( a1 )
  {
    Value = (_RTL_SRWLOCK *)a1[1].Value;
    if ( Value )
    {
      for ( ; Value->Value; Value = (_RTL_SRWLOCK *)Value->Value )
      {
        ;
      }
    }
    else
    {
      v6 = a1;
      for ( Value = (_RTL_SRWLOCK *)(a1[2].Value & 0xFFFFFFFFFFFFFFFCuLL);
            Value;
            Value = (_RTL_SRWLOCK *)(Value[2].Value & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_RTL_SRWLOCK *)Value->Value == v6 )
        {
          break;
        }
        v6 = Value;
      }
    }
  }
  else if ( (*(_BYTE *)&EtwpRegistrationTable.0 & 1) != 0 )
  {
    if ( EtwpRegistrationTable.Min == (_RTL_BALANCED_NODE *)1 )
    {
      Value = 0LL;
    }
    else
    {
      Value = (_RTL_SRWLOCK *)((unsigned __int64)EtwpRegistrationTable.Min ^ ((unsigned __int64)&EtwpRegistrationTable.Root
                                                                            + 1));
    }
  }
  else
  {
    Value = (_RTL_SRWLOCK *)EtwpRegistrationTable.Min;
  }
  while ( Value )
  {
    v3 = Value;
    if ( RtlTryAcquireSRWLockShared(Value + 9) )
    {
      v2 = 1;
      break;
    }
    v8 = (_QWORD *)Value[1].Value;
    if ( v8 )
    {
      Value = (_RTL_SRWLOCK *)Value[1].Value;
      if ( *v8 )
      {
        do
        {
          Value = (_RTL_SRWLOCK *)Value->Value;
        }
        while ( Value->Value );
      }
    }
    else
    {
      v9 = Value;
      for ( Value = (_RTL_SRWLOCK *)(Value[2].Value & 0xFFFFFFFFFFFFFFFCuLL);
            Value;
            Value = (_RTL_SRWLOCK *)(Value[2].Value & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_RTL_SRWLOCK *)Value->Value == v9 )
        {
          break;
        }
        v9 = Value;
      }
    }
  }
  EtwpProvLockOwner = 0;
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
  if ( a1 )
  {
    RtlReleaseSRWLockShared(a1 + 9);
  }
  result = 0LL;
  if ( v2 )
  {
    return v3;
  }
  return result;
}
