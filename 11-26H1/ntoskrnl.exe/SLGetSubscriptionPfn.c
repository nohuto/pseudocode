/*
 * XREFs of SLGetSubscriptionPfn
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _local_unwind
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     sub_1404FAEE8
 */

__int64 __fastcall SLGetSubscriptionPfn(__int64 a1, struct _KLOCK_ENTRIES **a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KLOCK_ENTRIES *v5; // rsi
  unsigned int v6; // r13d
  struct _KLOCK_ENTRIES *v7; // r9
  int v8; // r14d
  struct _KTHREAD *v9; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v15; // r14
  void *v16; // rdx
  AutoBoost *v17; // r15
  struct _KLOCK_ENTRIES *Pool2; // rax
  __int64 v19; // [rsp+0h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+38h] [rbp-50h]
  __int64 *v22; // [rsp+40h] [rbp-48h]
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+18h] BYREF

  v22 = &v19;
  v20 = 0;
  v5 = 0LL;
  P = 0LL;
  LODWORD(NumberOfBytes) = 0;
  if ( *(_BYTE *)(a1 + 46856) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v15 = (unsigned __int64 *)(a1 + 46840);
    v17 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v15, 0, v17, (struct _KLOCK_ENTRIES *)v15);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( *(_BYTE *)(a1 + 46856) )
    {
      Pool2 = (struct _KLOCK_ENTRIES *)ExAllocatePool2(POOL_FLAG_PAGED, 0x82uLL, ' SLS');
      v5 = Pool2;
      P = Pool2;
      if ( !Pool2 )
      {
        v20 = -1073741595;
        local_unwind(v22, &loc_140846C28);
      }
      *(_OWORD *)&Pool2->Thread = *(_OWORD *)(a1 + 46858);
      *(_OWORD *)&Pool2->Entries[0].LockState.0 = *(_OWORD *)(a1 + 46874);
      Pool2->Entries[0].TreeNode.0 = *($0423739363DBC70B4014D4D895E1BA73 *)(a1 + 46890);
      *(_OWORD *)&Pool2->Entries[0].TreeNode.0 = *(_OWORD *)(a1 + 46906);
      *($E07DC2B08D63EB6C711A907C478DC492 *)((char *)&Pool2->Entries[0].40 + 8) = *($E07DC2B08D63EB6C711A907C478DC492 *)(a1 + 46922);
      *(_OWORD *)&Pool2->Entries[0].WaiterTree.0 = *(_OWORD *)(a1 + 46938);
      *(_OWORD *)&Pool2->Entries[0].BoostBitmap.AllFields = *(_OWORD *)(a1 + 46954);
      *(_OWORD *)&Pool2[1].AvailableEntryBitmap = *(_OWORD *)(a1 + 46970);
      LOWORD(Pool2[1].Entries[0].EntryFlags) = *(_WORD *)(a1 + 46986);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v15);
    }
  }
  else
  {
    v6 = 0;
    v8 = sub_1404FAEE8(a1, &qword_140BE56C0, 0LL, 0LL, 0, &NumberOfBytes);
    v20 = v8;
    if ( v8 == -1073741789 )
    {
      v6 = NumberOfBytes;
      v5 = (struct _KLOCK_ENTRIES *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' SLS');
      P = v5;
      if ( !v5 || v6 > 0x82 )
      {
        v20 = -1073741595;
        goto LABEL_12;
      }
      v8 = sub_1404FAEE8(a1, &qword_140BE56C0, 0LL, v5, v6, &NumberOfBytes);
      v20 = v8;
    }
    v9 = KeGetCurrentThread();
    --v9->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, v7);
    v12 = v10;
    NumberOfBytes = (SIZE_T)v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), v10, (struct _KTHREAD *)(a1 + 46840));
      v12 = (AutoBoost *)NumberOfBytes;
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( !*(_BYTE *)(a1 + 46856) )
    {
      if ( v8 >= 0 )
      {
        memmove((void *)(a1 + 46858), v5, v6);
      }
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741772 )
      {
        *(_BYTE *)(a1 + 46856) = 1;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
    }
  }
  KeAbPostRelease(a1 + 46840);
  KeLeaveCriticalRegion();
  *a2 = v5;
  P = 0LL;
LABEL_12:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v20;
}
