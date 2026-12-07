/*
 * XREFs of FsRtlInsertPerFileContextWithReserve
 * Callers:
 *     FsRtlInsertPerFileContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

__int64 __fastcall FsRtlInsertPerFileContextWithReserve(
        volatile signed __int64 *a1,
        signed __int64 *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // r14d
  signed __int64 *v7; // rdi
  char v8; // bp
  _QWORD *Pool2; // rax
  _QWORD *v10; // rcx
  signed __int64 **v11; // rax
  signed __int64 **v13; // rax
  signed __int64 v14; // rcx

  v4 = a3;
  if ( !a1 )
  {
    return 3221225488LL;
  }
  v7 = (signed __int64 *)*a1;
  v8 = 0;
  if ( !*a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'cfSF');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[1] = 0LL;
    *Pool2 = 0LL;
    v11 = (signed __int64 **)(Pool2 + 2);
    v10[3] = v11;
    *v11 = (signed __int64 *)v11;
    v10[4] = 0LL;
    if ( !v4 )
    {
      *a2 = (signed __int64)v11;
      v8 = 1;
      a2[1] = (signed __int64)v11;
      v10[3] = a2;
      *v11 = a2;
    }
    v7 = (signed __int64 *)_InterlockedCompareExchange64(a1, (signed __int64)v10, 0LL);
    if ( v7 )
    {
      v8 = 0;
      ExFreePoolWithTag(v10, 'cfSF');
    }
    else
    {
      v7 = v10;
    }
  }
  if ( v4 )
  {
    v7[4] = (signed __int64)a2;
  }
  else if ( !v8 )
  {
    FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7, (__int64)a2, a3, a4);
    v13 = (signed __int64 **)(v7 + 2);
    v14 = v7[2];
    if ( *(signed __int64 **)(v14 + 8) != v7 + 2 )
    {
      __fastfail(3u);
    }
    *a2 = v14;
    a2[1] = (signed __int64)v13;
    *(_QWORD *)(v14 + 8) = a2;
    *v13 = a2;
    FsRtlReleaseAutoExpandPushLockExclusive(v7);
  }
  return 0LL;
}
