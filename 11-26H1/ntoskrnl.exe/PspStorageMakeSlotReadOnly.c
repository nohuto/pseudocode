/*
 * XREFs of PspStorageMakeSlotReadOnly
 * Callers:
 *     PsMakeSiloContextPermanent
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspGetStorageArrayIfPossible
 *     PspLazyInitializeStorageExpansion
 */

__int64 __fastcall PspStorageMakeSlotReadOnly(__int64 a1, unsigned int a2)
{
  int StorageArrayIfPossible; // eax
  __int64 v5; // rcx
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned int v7; // ebx
  unsigned int *Buffer; // rcx
  unsigned int v9; // r8d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // rdi
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbp
  unsigned int v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  v17 = 0LL;
  StorageArrayIfPossible = PspGetStorageArrayIfPossible(a1, a2, &v16, &v17);
  v7 = StorageArrayIfPossible;
  if ( StorageArrayIfPossible == -1073741275 )
  {
    if ( *(_QWORD *)(v5 + 512) )
    {
      return v7;
    }
    v7 = PspLazyInitializeStorageExpansion(v5);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
    v7 = PspGetStorageArrayIfPossible(a1, a2, &v16, &v17);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
  }
  else if ( StorageArrayIfPossible < 0 )
  {
    return v7;
  }
  Buffer = PspStorageBitmap.Buffer;
  v9 = v16;
  if ( a2 >= 0x20 )
  {
    Buffer = PspStorageExpansionBitmap.Buffer;
  }
  if ( !_bittest64((const signed __int64 *)Buffer, v16) )
  {
    __fastfail(5u);
  }
  v7 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (unsigned __int64 *)(v17 + 16LL * v9);
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v6);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v11, v12, (struct _KTHREAD *)v11);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  if ( (v11[1] & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v11[1] = v11[1] & 0xFFFFFFFFFFFFFFFEuLL | 1;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  KeLeaveCriticalRegion();
  return v7;
}
