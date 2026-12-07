/*
 * XREFs of EtwpFindRegistration
 * Callers:
 *     EtwDeliverDataBlock
 * Callees:
 *     EtwpRegistrationCompare
 *     memcmp
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockShared
 */

_RTL_SRWLOCK *__fastcall EtwpFindRegistration(void *Buf1, unsigned __int16 a2)
{
  void *UniqueThread; // rbx
  unsigned __int64 Root; // rbx
  int v6; // esi
  _RTL_SRWLOCK *i; // r14
  int v8; // eax
  unsigned __int64 v9; // rax
  _QWORD *Value; // rax
  _RTL_SRWLOCK *v12; // rax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v13[0] = Buf1;
  v13[1] = a2;
  if ( EtwpProvLockOwner == (_DWORD)UniqueThread )
  {
    __fastfail(0x24u);
  }
  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  EtwpProvLockOwner = (int)UniqueThread;
  Root = (unsigned __int64)EtwpRegistrationTable.Root;
  if ( (*(_BYTE *)&EtwpRegistrationTable.0 & 1) != 0 )
  {
    if ( !EtwpRegistrationTable.Root )
    {
LABEL_21:
      EtwpProvLockOwner = 0;
      RtlReleaseSRWLockExclusive(&EtwpProvLock);
      return 0LL;
    }
    Root = (unsigned __int64)&EtwpRegistrationTable ^ (unsigned __int64)EtwpRegistrationTable.Root;
  }
  v6 = *(_BYTE *)&EtwpRegistrationTable.0 & 1;
  i = 0LL;
  if ( Root )
  {
    while ( 1 )
    {
      v8 = memcmp(Buf1, (const void *)(Root + 32), 0x10uLL);
      if ( v8 )
      {
        break;
      }
      if ( a2 < *(_WORD *)(Root + 84) )
      {
        goto LABEL_6;
      }
      if ( a2 > *(_WORD *)(Root + 84) )
      {
        goto LABEL_13;
      }
      v9 = *(_QWORD *)Root;
      i = (_RTL_SRWLOCK *)Root;
      if ( v6 && v9 )
      {
LABEL_15:
        Root ^= v9;
        goto LABEL_9;
      }
LABEL_8:
      Root = v9;
LABEL_9:
      if ( !Root )
      {
        goto LABEL_10;
      }
    }
    if ( v8 < 0 )
    {
LABEL_13:
      v9 = *(_QWORD *)Root;
    }
    else
    {
LABEL_6:
      v9 = *(_QWORD *)(Root + 8);
    }
    if ( v6 && v9 )
    {
      goto LABEL_15;
    }
    goto LABEL_8;
  }
LABEL_10:
  if ( !i )
  {
    goto LABEL_21;
  }
  while ( !RtlTryAcquireSRWLockShared(i + 9) )
  {
    Value = (_QWORD *)i[1].Value;
    if ( Value )
    {
      i = (_RTL_SRWLOCK *)i[1].Value;
      if ( *Value )
      {
        do
        {
          i = (_RTL_SRWLOCK *)i->Value;
        }
        while ( i->Value );
      }
    }
    else
    {
      v12 = i;
      for ( i = (_RTL_SRWLOCK *)(i[2].Value & 0xFFFFFFFFFFFFFFFCuLL);
            i;
            i = (_RTL_SRWLOCK *)(i[2].Value & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_RTL_SRWLOCK *)i->Value == v12 )
        {
          break;
        }
        v12 = i;
      }
      if ( !i )
      {
        goto LABEL_21;
      }
    }
    if ( EtwpRegistrationCompare((__int64)v13, (__int64)i) )
    {
      goto LABEL_21;
    }
  }
  EtwpProvLockOwner = 0;
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
  return i;
}
