/*
 * XREFs of FsRtlTeardownPerStreamContexts
 * Callers:
 *     RawCleanupVcb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquirePushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 *     FsRtlReleasePushLock
 *     KeReleaseGuardedMutex
 */

void __stdcall FsRtlTeardownPerStreamContexts(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  _LIST_ENTRY *p_FilterContexts; // rdi
  unsigned __int8 v6; // al
  void *AePushLock; // rcx
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *v9; // rax
  unsigned __int8 v10; // al
  signed __int64 *v11; // rcx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  signed __int64 *v14; // rcx

  if ( *((_BYTE *)AdvancedHeader + 7) >= 0x50u && AdvancedHeader->ReservedContext )
  {
    guard_dispatch_icall_no_overrides((__int64)AdvancedHeader->ReservedContext);
    AdvancedHeader->ReservedContext = 0LL;
  }
  p_FilterContexts = &AdvancedHeader->FilterContexts;
  if ( p_FilterContexts->Flink != p_FilterContexts )
  {
    v6 = *((_BYTE *)AdvancedHeader + 7) >> 4;
    if ( v6 < 3u || (AePushLock = AdvancedHeader->AePushLock) == 0LL )
    {
      if ( !v6 )
      {
        goto LABEL_22;
      }
      goto LABEL_19;
    }
LABEL_7:
    FsRtlAcquireAutoExpandPushLockExclusive((__int64)AePushLock, v1, v2, v3);
    while ( 1 )
    {
      Flink = p_FilterContexts->Flink;
      if ( p_FilterContexts->Flink == p_FilterContexts )
      {
        break;
      }
      if ( Flink->Blink != p_FilterContexts || (v9 = Flink->Flink, Flink->Flink->Blink != Flink) )
      {
        __fastfail(3u);
      }
      p_FilterContexts->Flink = v9;
      v9->Blink = p_FilterContexts;
      v10 = *((_BYTE *)AdvancedHeader + 7) >> 4;
      if ( v10 >= 3u && (v11 = (signed __int64 *)AdvancedHeader->AePushLock) != 0LL )
      {
        FsRtlReleaseAutoExpandPushLockExclusive(v11);
      }
      else if ( v10 )
      {
        FsRtlReleasePushLock((signed __int64 *)&AdvancedHeader->PushLock);
      }
      else
      {
        KeReleaseGuardedMutex(AdvancedHeader->FastMutex);
      }
      guard_dispatch_icall_no_overrides((__int64)Flink);
      v12 = *((_BYTE *)AdvancedHeader + 7) >> 4;
      if ( v12 >= 3u )
      {
        AePushLock = AdvancedHeader->AePushLock;
        if ( AePushLock )
        {
          goto LABEL_7;
        }
      }
      if ( v12 )
      {
LABEL_19:
        FsRtlAcquirePushLockExclusive((unsigned __int64 *)&AdvancedHeader->PushLock, v1, v2, v3);
      }
      else
      {
LABEL_22:
        ExAcquireFastMutex(AdvancedHeader->FastMutex);
      }
    }
    v13 = *((_BYTE *)AdvancedHeader + 7) >> 4;
    if ( v13 >= 3u && (v14 = (signed __int64 *)AdvancedHeader->AePushLock) != 0LL )
    {
      FsRtlReleaseAutoExpandPushLockExclusive(v14);
    }
    else if ( v13 )
    {
      FsRtlReleasePushLock((signed __int64 *)&AdvancedHeader->PushLock);
    }
    else
    {
      KeReleaseGuardedMutex(AdvancedHeader->FastMutex);
    }
  }
}
