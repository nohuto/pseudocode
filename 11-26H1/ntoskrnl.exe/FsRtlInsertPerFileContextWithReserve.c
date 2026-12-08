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
        PFSRTL_PER_FILE_CONTEXT a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // r14d
  signed __int64 *v7; // rdi
  char v8; // bp
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY *v13; // rax
  struct _LIST_ENTRY *v14; // rcx

  v4 = a3;
  if ( !a1 )
  {
    return 3221225488LL;
  }
  v7 = (signed __int64 *)*a1;
  v8 = 0;
  if ( !*a1 )
  {
    Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'cfSF');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2->Blink = 0LL;
    Pool2->Flink = 0LL;
    v11 = Pool2 + 1;
    v10[1].Blink = v11;
    v11->Flink = v11;
    v10[2].Flink = 0LL;
    if ( !v4 )
    {
      a2->Links.Flink = v11;
      v8 = 1;
      a2->Links.Blink = v11;
      v10[1].Blink = &a2->Links;
      v11->Flink = &a2->Links;
    }
    v7 = (signed __int64 *)_InterlockedCompareExchange64(a1, (signed __int64)v10, 0LL);
    if ( v7 )
    {
      v8 = 0;
      ExFreePoolWithTag(v10, 'cfSF');
    }
    else
    {
      v7 = (signed __int64 *)v10;
    }
  }
  if ( v4 )
  {
    v7[4] = (signed __int64)a2;
  }
  else if ( !v8 )
  {
    FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7, (__int64)a2, a3, a4);
    v13 = (struct _LIST_ENTRY *)(v7 + 2);
    v14 = (struct _LIST_ENTRY *)v7[2];
    if ( (signed __int64 *)v14->Blink != v7 + 2 )
    {
      __fastfail(3u);
    }
    a2->Links.Flink = v14;
    a2->Links.Blink = v13;
    v14->Blink = &a2->Links;
    v13->Flink = &a2->Links;
    FsRtlReleaseAutoExpandPushLockExclusive(v7);
  }
  return 0LL;
}
