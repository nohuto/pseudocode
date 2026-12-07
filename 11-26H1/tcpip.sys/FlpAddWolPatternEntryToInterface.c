/*
 * XREFs of FlpAddWolPatternEntryToInterface
 * Callers:
 *     FlpSetWolPattern
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpSerializedWolPatternRequestUnderLock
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
  _LOCK_STATE_EX v12; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  FlpInterfaceAcquireWriteLock((__int64)Context, &v12);
  v4 = (char *)(Context + 111);
  v5 = (char *)Context[111];
  while ( v5 != v4 )
  {
    v7 = v5;
    v5 = *(char **)v5;
    if ( *((_DWORD *)v7 + 42) == *((_DWORD *)a2 + 42) )
    {
      FlpInterfaceReleaseReadLock((__int64)Context, &v12);
      return 3221226026LL;
    }
  }
  v6 = (char **)Context[112];
  if ( *v6 != v4 )
  {
LABEL_4:
    __fastfail(3u);
  }
  *a2 = (__int64)v4;
  a2[1] = (__int64)v6;
  *v6 = (char *)a2;
  Context[112] = a2;
  v9 = FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  if ( v9 < 0 )
  {
    v10 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
    {
      goto LABEL_4;
    }
    v11 = (__int64 **)a2[1];
    if ( *v11 != a2 )
    {
      goto LABEL_4;
    }
    *v11 = v10;
    v10[1] = (__int64)v11;
  }
  FlpInterfaceReleaseReadLock((__int64)Context, &v12);
  return (unsigned int)v9;
}
