/*
 * XREFs of EtwpInsertRegistration
 * Callers:
 *     EtwNotificationRegister
 * Callees:
 *     memcmp
 *     RtlAcquireSRWLockExclusive
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpInsertRegistration(PRTL_BALANCED_NODE Node)
{
  void *UniqueThread; // rbx
  unsigned __int16 v3; // r14
  unsigned __int64 Root; // rbx
  BOOLEAN v5; // r8
  int v6; // esi
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v3 = WORD2(Node[3].Right);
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
      v5 = 0;
      goto LABEL_15;
    }
    Root = (unsigned __int64)&EtwpRegistrationTable ^ (unsigned __int64)EtwpRegistrationTable.Root;
  }
  v5 = 0;
  v6 = *(_BYTE *)&EtwpRegistrationTable.0 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      v7 = memcmp(&Node[1].Right, (const void *)(Root + 32), 0x10uLL);
      if ( v7 )
      {
        if ( v7 < 0 )
        {
          goto LABEL_6;
        }
LABEL_12:
        v9 = *(_QWORD *)(Root + 8);
        if ( v6 )
        {
          if ( !v9 )
          {
LABEL_14:
            v5 = 1;
            break;
          }
          v9 ^= Root;
        }
        if ( !v9 )
        {
          goto LABEL_14;
        }
        Root = v9;
      }
      else
      {
        if ( v3 <= *(_WORD *)(Root + 84) )
        {
          goto LABEL_12;
        }
LABEL_6:
        v8 = *(_QWORD *)Root;
        if ( v6 )
        {
          if ( !v8 )
          {
            goto LABEL_18;
          }
          v8 ^= Root;
        }
        if ( !v8 )
        {
LABEL_18:
          v5 = 0;
          break;
        }
        Root = v8;
      }
    }
  }
LABEL_15:
  RtlRbInsertNodeEx(&EtwpRegistrationTable, (PRTL_BALANCED_NODE)Root, v5, Node);
  EtwpProvLockOwner = 0;
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
}
