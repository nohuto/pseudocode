/*
 * XREFs of EtwpFindGuidEntry
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpCheckForPrivatePreEnable
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     EtwpReferenceUmGuidEntry
 *     memcmp
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

_QWORD *__fastcall EtwpFindGuidEntry(_QWORD *Buf1)
{
  void *UniqueThread; // rbx
  unsigned __int64 Root; // rbx
  int v4; // edi
  _QWORD *i; // r14
  int v6; // eax
  unsigned __int64 v7; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  if ( EtwpProvLockOwner == (_DWORD)UniqueThread )
  {
    __fastfail(0x24u);
  }
  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  EtwpProvLockOwner = (int)UniqueThread;
  Root = (unsigned __int64)EtwpGuidEntryTable.Root;
  if ( (*(_BYTE *)&EtwpGuidEntryTable.0 & 1) != 0 )
  {
    if ( !EtwpGuidEntryTable.Root )
    {
LABEL_11:
      EtwpProvLockOwner = 0;
      RtlReleaseSRWLockExclusive(&EtwpProvLock);
      return 0LL;
    }
    Root = (unsigned __int64)&EtwpGuidEntryTable ^ (unsigned __int64)EtwpGuidEntryTable.Root;
  }
  v4 = *(_BYTE *)&EtwpGuidEntryTable.0 & 1;
  i = 0LL;
  if ( Root )
  {
    while ( 1 )
    {
      v6 = memcmp(Buf1, (const void *)(Root + 24), 0x10uLL);
      if ( v6 < 0 )
      {
        break;
      }
      if ( v6 > 0 )
      {
        v7 = *(_QWORD *)(Root + 8);
LABEL_7:
        if ( v4 && v7 )
        {
          goto LABEL_14;
        }
        goto LABEL_8;
      }
      v7 = *(_QWORD *)Root;
      i = (_QWORD *)Root;
      if ( v4 && v7 )
      {
LABEL_14:
        Root ^= v7;
        goto LABEL_9;
      }
LABEL_8:
      Root = v7;
LABEL_9:
      if ( !Root )
      {
        goto LABEL_10;
      }
    }
    v7 = *(_QWORD *)Root;
    goto LABEL_7;
  }
LABEL_10:
  if ( !i )
  {
    goto LABEL_11;
  }
  while ( !EtwpReferenceUmGuidEntry((__int64)i) )
  {
    v9 = (_QWORD *)i[1];
    if ( v9 )
    {
      i = (_QWORD *)i[1];
      if ( *v9 )
      {
        do
        {
          i = (_QWORD *)*i;
        }
        while ( *i );
      }
    }
    else
    {
      v10 = i;
      for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v10 )
        {
          break;
        }
        v10 = i;
      }
      if ( !i )
      {
        goto LABEL_11;
      }
    }
    v11 = *Buf1 - i[3];
    if ( *Buf1 == i[3] )
    {
      v11 = Buf1[1] - i[4];
    }
    if ( v11 )
    {
      goto LABEL_11;
    }
  }
  EtwpProvLockOwner = 0;
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
  return i;
}
