/*
 * XREFs of FsRtlTeardownPerFileContexts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

void __stdcall FsRtlTeardownPerFileContexts(PVOID *PerFileContextPointer)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  signed __int64 *v4; // rbx
  __int64 v5; // rcx
  _QWORD **v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9

  v4 = (signed __int64 *)_InterlockedExchange64((volatile __int64 *)PerFileContextPointer, 0LL);
  if ( v4 )
  {
    v5 = v4[4];
    if ( v5 )
    {
      guard_dispatch_icall_no_overrides(v5);
      v4[4] = 0LL;
    }
    v6 = (_QWORD **)(v4 + 2);
    if ( *v6 != v6 )
    {
      FsRtlAcquireAutoExpandPushLockExclusive((__int64)v4, v1, v2, v3);
      while ( 1 )
      {
        v7 = *v6;
        if ( *v6 == v6 )
        {
          break;
        }
        if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
        {
          __fastfail(3u);
        }
        *v6 = v8;
        v8[1] = v6;
        FsRtlReleaseAutoExpandPushLockExclusive(v4);
        guard_dispatch_icall_no_overrides((__int64)v7);
        FsRtlAcquireAutoExpandPushLockExclusive((__int64)v4, v9, v10, v11);
      }
      FsRtlReleaseAutoExpandPushLockExclusive(v4);
    }
    ExCleanupAutoExpandPushLock((__int64)v4);
    ExFreePoolWithTag(v4, 'cfSF');
  }
}
