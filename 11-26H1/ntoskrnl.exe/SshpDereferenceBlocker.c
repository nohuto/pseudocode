/*
 * XREFs of SshpDereferenceBlocker
 * Callers:
 *     SleepstudyHelperDestroyBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperSetBlockerParentHandle
 *     SshNotifySystemSessionChange
 *     SshpPurgeBlockersWorker
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpBlockerActiveDereference
 *     SshpFreeBlockerEntry
 *     SshpUnlinkBlockerFromLibrary
 *     SshpWorkItemQueue
 */

void __fastcall SshpDereferenceBlocker(PKSPIN_LOCK SpinLock, int a2, char a3)
{
  KIRQL v6; // al
  KIRQL v7; // di
  unsigned int v9; // ecx
  __int64 v10; // rdx
  int v11; // ecx
  char v12; // si
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK *v14; // r15
  __int64 v15; // r14
  struct _KTHREAD *v16; // rdi
  KIRQL v17; // al
  int v18; // esi
  KSPIN_LOCK v19; // rax
  KSPIN_LOCK v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rax

  while ( 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v7 = v6;
    if ( !a2 )
    {
      break;
    }
LABEL_8:
    v11 = *((_DWORD *)SpinLock + 4);
    v12 = 0;
    *((_DWORD *)SpinLock + 4) = v11 - 1;
    if ( v11 == 1 )
    {
      *((_DWORD *)SpinLock + 4) = 1;
      if ( !a3 || v7 )
      {
        *((_DWORD *)SpinLock + 2) |= 8u;
        SshpWorkItemQueue((_WORK_QUEUE_ITEM *)&SshpPurgeBlockersWorkItem);
      }
      else
      {
        v12 = 1;
      }
    }
    KeReleaseSpinLock(SpinLock, v7);
    if ( v12 )
    {
      v13 = SpinLock[38];
      v14 = (KSPIN_LOCK *)SpinLock[37];
      v15 = *(int *)(v13 + 40);
      v16 = (struct _KTHREAD *)(*(_QWORD *)(v13 + 32) + 16LL);
      CmpVolumeManagerLockContextListExclusive(v16);
      v17 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v18 = *((_DWORD *)SpinLock + 4);
      KeReleaseSpinLock(SpinLock, v17);
      if ( v18 == 1 )
      {
        SshpUnlinkBlockerFromLibrary((__int64)SpinLock);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v16->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&v16->Header.Lock);
      }
      KeAbPostRelease((ULONG_PTR)v16);
      if ( v18 == 1 )
      {
        CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)(&SshpBlockerCollections + 6 * v15));
        v19 = SpinLock[38];
        v20 = v19 + 16;
        v21 = *(_QWORD *)(v19 + 16);
        if ( *(_QWORD *)(v21 + 8) != v19 + 16 || (v22 = *(_QWORD **)(v19 + 24), *v22 != v20) )
        {
          __fastfail(3u);
        }
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&SshpBlockerCollections + 6 * v15,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&SshpBlockerCollections + 6 * v15);
        }
        KeAbPostRelease((ULONG_PTR)(&SshpBlockerCollections + 6 * v15));
        SshpFreeBlockerEntry(SpinLock);
        SpinLock = v14;
        if ( v14 )
        {
          continue;
        }
      }
    }
    return;
  }
  if ( (*((_DWORD *)SpinLock + 3))-- == 1 )
  {
    v9 = *((_DWORD *)SpinLock + 5);
    v10 = v9 - 1;
    if ( *((int *)SpinLock + 6) <= 0 )
    {
      v10 = v9;
    }
    if ( (_DWORD)v10 )
    {
      SshpBlockerActiveDereference((__int64)SpinLock, v10);
    }
    a2 = 1;
    goto LABEL_8;
  }
  KeReleaseSpinLock(SpinLock, v6);
}
