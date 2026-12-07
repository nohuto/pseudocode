/*
 * XREFs of FlpQueueWolPatternEntryDelete
 * Callers:
 *     FlpSetWolPattern
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpSerializedWolPatternRequestUnderLock
 */

void __fastcall FlpQueueWolPatternEntryDelete(_QWORD *Context, int a2)
{
  char *v4; // rsi
  char *v5; // rcx
  char *v6; // rdx
  char *v7; // rax
  char *v8; // rbx
  char **v9; // rax
  char **v10; // rax
  _LOCK_STATE_EX v11; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  FlpInterfaceAcquireWriteLock((__int64)Context, &v11);
  v4 = (char *)(Context + 111);
  v5 = (char *)Context[111];
  do
  {
    if ( v5 == v4 )
    {
      goto LABEL_9;
    }
    v6 = *(char **)v5;
    v7 = v5;
    v8 = v5;
    v5 = *(char **)v5;
  }
  while ( *((_DWORD *)v7 + 42) != a2 );
  if ( *((char **)v6 + 1) != v7 )
  {
    goto LABEL_10;
  }
  v9 = (char **)*((_QWORD *)v7 + 1);
  if ( *v9 != v8 )
  {
    goto LABEL_10;
  }
  *v9 = v6;
  *((_QWORD *)v6 + 1) = v9;
  if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context) != 259 )
  {
    v10 = (char **)Context[112];
    if ( *v10 == v4 )
    {
      *(_QWORD *)v8 = v4;
      *((_QWORD *)v8 + 1) = v10;
      *v10 = v8;
      Context[112] = v8;
      goto LABEL_9;
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_9:
  FlpInterfaceReleaseReadLock((__int64)Context, &v11);
}
