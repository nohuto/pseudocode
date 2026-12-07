/*
 * XREFs of PspStorageInsertObject
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PsInsertSiloContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspGetStorageArrayIfPossible
 *     PspLazyInitializeStorageExpansion
 *     PsReferenceSiloContext
 */

__int64 __fastcall PspStorageInsertObject(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  int StorageArrayIfPossible; // eax
  __int64 v9; // rcx
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned int v11; // ebx
  unsigned int *Buffer; // rcx
  unsigned int v13; // r8d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v15; // rdi
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbp
  __int64 v20; // rax
  unsigned int v21; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v22[8]; // [rsp+28h] [rbp-40h] BYREF

  v21 = 0;
  v22[0] = 0LL;
  StorageArrayIfPossible = PspGetStorageArrayIfPossible(a1, a2, &v21, v22);
  v11 = StorageArrayIfPossible;
  if ( StorageArrayIfPossible == -1073741275 )
  {
    if ( *(_QWORD *)(v9 + 512) )
    {
      return v11;
    }
    v11 = PspLazyInitializeStorageExpansion(v9);
    if ( (v11 & 0x80000000) != 0 )
    {
      return v11;
    }
    v11 = PspGetStorageArrayIfPossible(a1, a2, &v21, v22);
    if ( (v11 & 0x80000000) != 0 )
    {
      return v11;
    }
  }
  else if ( StorageArrayIfPossible < 0 )
  {
    return v11;
  }
  Buffer = PspStorageBitmap.Buffer;
  v13 = v21;
  if ( a2 >= 0x20 )
  {
    Buffer = PspStorageExpansionBitmap.Buffer;
  }
  if ( !_bittest64((const signed __int64 *)Buffer, v21) )
  {
    __fastfail(5u);
  }
  v11 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v15 = (unsigned __int64 *)(v22[0] + 16LL * v13);
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)v15, 0LL, 0LL, v10);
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
  if ( v15[1] )
  {
    v11 = -1073741637;
  }
  else
  {
    PsReferenceSiloContext((PVOID)a4);
    v20 = a4 | 1;
    if ( !a3 )
    {
      v20 = a4;
    }
    v15[1] = v20;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v15);
  }
  KeAbPostRelease((ULONG_PTR)v15);
  KeLeaveCriticalRegion();
  return v11;
}
