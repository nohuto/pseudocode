/*
 * XREFs of FlpAddWolPatternEntryToInterface @ 0x140104490
 * Callers:
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpAddWolPatternEntryToInterface(_QWORD *Context, __int64 *a2)
{
  char *v4; // r8
  char *v5; // rdx
  char **v6; // rax
  char *v7; // rcx
  int v9; // esi
  __int64 *v10; // rcx
  __int64 **v11; // rdx
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+32h] [rbp+Ah]

  v12 = 0;
  v13 = 0;
  FlpInterfaceAcquireWriteLock(Context, &v12);
  v4 = (char *)(Context + 111);
  v5 = (char *)Context[111];
  while ( v5 != v4 )
  {
    v7 = v5;
    v5 = *(char **)v5;
    if ( *((_DWORD *)v7 + 42) == *((_DWORD *)a2 + 42) )
    {
      FlpInterfaceReleaseReadLock(Context, &v12);
      return 3221226026LL;
    }
  }
  v6 = (char **)Context[112];
  if ( *v6 != v4 )
LABEL_4:
    __fastfail(3u);
  *a2 = (__int64)v4;
  a2[1] = (__int64)v6;
  *v6 = (char *)a2;
  Context[112] = a2;
  v9 = FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  if ( v9 < 0 )
  {
    v10 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
      goto LABEL_4;
    v11 = (__int64 **)a2[1];
    if ( *v11 != a2 )
      goto LABEL_4;
    *v11 = v10;
    v10[1] = (__int64)v11;
  }
  FlpInterfaceReleaseReadLock(Context, &v12);
  return (unsigned int)v9;
}
