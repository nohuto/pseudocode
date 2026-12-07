/*
 * XREFs of SleepstudyHelperDestroyLibrary
 * Callers:
 *     SleepstudyHelper_Uninitialize
 *     SshpUninitialize
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpBlockerActiveDereference
 *     SshpCacheRemoveBlocker
 *     SshpFreeBlockerEntry
 *     SshpFreeDataEntry
 */

__int64 __fastcall SleepstudyHelperDestroyLibrary(PVOID **P)
{
  PVOID *v3; // rcx
  PVOID *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  _QWORD *v8; // rsi
  PVOID *v9; // rdi
  PVOID *v10; // rax
  __int64 v11; // rbp
  KIRQL v12; // al
  __int64 v13; // rdx
  KIRQL v14; // r14
  struct _KTHREAD *v15; // rbp
  PVOID **v16; // rcx
  PVOID **v17; // rax
  _QWORD **i; // rdi

  if ( !P )
  {
    return 3221225485LL;
  }
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&SshpLibraryListLock);
  v3 = *P;
  if ( (*P)[1] != P || (v4 = P[1], *v4 != P) )
  {
LABEL_22:
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = v4;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SshpLibraryListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&SshpLibraryListLock);
  }
  KeAbPostRelease((ULONG_PTR)&SshpLibraryListLock);
  v8 = P + 19;
  while ( (_QWORD *)*v8 != v8 )
  {
    v9 = P[20];
    if ( *v9 != v8 )
    {
      goto LABEL_22;
    }
    v10 = (PVOID *)v9[1];
    if ( *v10 != v9 )
    {
      goto LABEL_22;
    }
    P[20] = v10;
    *v10 = v8;
    v11 = (__int64)v9[14];
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    v13 = *(unsigned int *)(v11 + 20);
    v14 = v12;
    if ( (_DWORD)v13 )
    {
      SshpBlockerActiveDereference(v11, v13);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v11, v14);
    SshpCacheRemoveBlocker((__int64)P, (__int64)v9[14]);
    v15 = (struct _KTHREAD *)(&SshpBlockerCollections + 6 * *((int *)v9 + 10));
    CmpVolumeManagerLockContextListExclusive(v15);
    v16 = (PVOID **)v9[2];
    if ( v16[1] != v9 + 2 )
    {
      goto LABEL_22;
    }
    v17 = (PVOID **)v9[3];
    if ( *v17 != v9 + 2 )
    {
      goto LABEL_22;
    }
    *v17 = (PVOID *)v16;
    v16[1] = (PVOID *)v17;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v15->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v15->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v15);
    SshpFreeBlockerEntry((PKSPIN_LOCK)v9[14]);
  }
  for ( i = P + 21; *i != i; SshpFreeDataEntry(*i, v5, v6, v7) )
  {
    ;
  }
  ExFreePoolWithTag(P, *((_DWORD *)P + 6));
  return 0LL;
}
