/*
 * XREFs of SshpPurgeBlockersWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SshpDereferenceBlocker
 *     SshpFreeBlockerEntry
 *     SshpQueryBlockerPendingDelete
 *     SshpUnlinkBlockerFromLibrary
 *     SshpWorkItemTryAllowNextWorker
 *     SSHSupportReleasePushLockExclusive
 */

char SshpPurgeBlockersWorker()
{
  char result; // al
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v5; // rbx
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  unsigned __int64 *v10; // rbx
  unsigned __int64 *v11; // r15
  unsigned __int64 **v12; // rax
  __int64 *v13; // rbx
  __int64 *v14; // rax
  unsigned __int64 *v15; // rsi
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  __int64 v19; // rdx
  __int64 **v20; // r8
  KSPIN_LOCK *v21; // rcx
  __int64 *v22; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 *v23; // [rsp+28h] [rbp-10h]

  v23 = (unsigned __int64 *)&v22;
  v22 = (__int64 *)&v22;
  while ( 1 )
  {
    result = SshpWorkItemTryAllowNextWorker((__int64)&SshpPurgeBlockersWorkItem);
    if ( result )
    {
      return result;
    }
    v2 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpLibraryListLock, 0LL, 0LL, v1);
    v5 = v2;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpLibraryListLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&SshpLibraryListLock,
        v2,
        (struct _KTHREAD *)&SshpLibraryListLock);
    }
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v5, v3);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    v6 = (unsigned __int64 *)SshpLibraryList;
    if ( SshpLibraryList != &SshpLibraryList )
    {
      do
      {
        v7 = (AutoBoost *)KeAbPreAcquire((__int64)(v6 + 2), 0LL, 0LL, v4);
        v9 = v7;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v6 + 4, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v6 + 2, v7, (struct _KTHREAD *)(v6 + 2));
        }
        if ( v9 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v9, v8);
          }
          else
          {
            *((_BYTE *)v9 + 10) = 1;
          }
        }
        v10 = (unsigned __int64 *)v6[19];
        if ( v10 != v6 + 19 )
        {
          do
          {
            v11 = (unsigned __int64 *)*v10;
            if ( SshpQueryBlockerPendingDelete((PKSPIN_LOCK)v10[14]) )
            {
              SshpUnlinkBlockerFromLibrary(v10[14]);
              v12 = (unsigned __int64 **)v23;
              if ( (__int64 **)*v23 != &v22 )
              {
                goto LABEL_17;
              }
              v10[1] = (unsigned __int64)v23;
              *v10 = (unsigned __int64)&v22;
              *v12 = v10;
              v23 = v10;
            }
            v10 = v11;
          }
          while ( v11 != v6 + 19 );
        }
        SSHSupportReleasePushLockExclusive((volatile signed __int64 *)v6 + 2);
        v6 = (unsigned __int64 *)*v6;
      }
      while ( v6 != (unsigned __int64 *)&SshpLibraryList );
    }
    while ( 1 )
    {
      v13 = v22;
      if ( v22 == (__int64 *)&v22 )
      {
        break;
      }
      if ( (__int64 **)v22[1] != &v22 )
      {
        goto LABEL_17;
      }
      v14 = (__int64 *)*v22;
      if ( *(__int64 **)(*v22 + 8) != v22 )
      {
        goto LABEL_17;
      }
      v22 = (__int64 *)*v22;
      v14[1] = (__int64)&v22;
      v15 = &SshpBlockerCollections + 6 * *((int *)v13 + 10);
      v16 = (AutoBoost *)KeAbPreAcquire((__int64)v15, 0LL, 0LL, v4);
      v18 = v16;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v15, v16, (struct _KTHREAD *)v15);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v19 = v13[2];
      if ( *(__int64 **)(v19 + 8) != v13 + 2 || (v20 = (__int64 **)v13[3], *v20 != v13 + 2) )
      {
LABEL_17:
        __fastfail(3u);
      }
      *v20 = (__int64 *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)v15);
      v21 = *(KSPIN_LOCK **)(v13[14] + 296);
      if ( v21 )
      {
        SshpDereferenceBlocker(v21, 1, 1);
      }
      SshpFreeBlockerEntry((PKSPIN_LOCK)v13[14]);
    }
    SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpLibraryListLock);
  }
}
