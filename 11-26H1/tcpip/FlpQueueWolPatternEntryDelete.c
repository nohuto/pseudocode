/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x140103A9C
 * Callers:
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpQueueWolPatternEntryDelete(char *Context, int a2)
{
  char *v4; // rsi
  char *v5; // rcx
  char *v6; // rdx
  char *v7; // rax
  char *v8; // rbx
  char **v9; // rax
  char **v10; // rax
  __int16 v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+52h] [rbp+Ah]

  v12 = 0;
  v13 = 0;
  FlpInterfaceAcquireWriteLock(Context, &v12);
  v4 = Context + 888;
  v5 = (char *)*((_QWORD *)Context + 111);
  do
  {
    if ( v5 == v4 )
      return FlpInterfaceReleaseReadLock(Context, &v12);
    v6 = *(char **)v5;
    v7 = v5;
    v8 = v5;
    v5 = *(char **)v5;
  }
  while ( *((_DWORD *)v7 + 42) != a2 );
  if ( *((char **)v6 + 1) != v7 )
    goto LABEL_10;
  v9 = (char **)*((_QWORD *)v7 + 1);
  if ( *v9 != v8 )
    goto LABEL_10;
  *v9 = v6;
  *((_QWORD *)v6 + 1) = v9;
  if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock(Context) != 259 )
  {
    v10 = (char **)*((_QWORD *)Context + 112);
    if ( *v10 == v4 )
    {
      *(_QWORD *)v8 = v4;
      *((_QWORD *)v8 + 1) = v10;
      *v10 = v8;
      *((_QWORD *)Context + 112) = v8;
      return FlpInterfaceReleaseReadLock(Context, &v12);
    }
LABEL_10:
    __fastfail(3u);
  }
  return FlpInterfaceReleaseReadLock(Context, &v12);
}
