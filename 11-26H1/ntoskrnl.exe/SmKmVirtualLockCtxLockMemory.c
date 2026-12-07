/*
 * XREFs of SmKmVirtualLockCtxLockMemory
 * Callers:
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     ZwLockVirtualMemory
 */

__int64 __fastcall SmKmVirtualLockCtxLockMemory(
        ULONG_PTR BugCheckParameter2,
        void *a2,
        ULONG_PTR a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // esi
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v7; // rdx
  _BYTE *v8; // rdi
  signed __int64 v9; // rax
  unsigned __int64 i; // rdx
  signed __int64 v11; // rtt
  NTSTATUS v12; // eax
  int v13; // edi
  unsigned __int64 v14; // rdi
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 v16; // r8
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = a3;
  BaseAddress = a2;
  v4 = 0;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (_BYTE *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)BugCheckParameter2,
        0,
        (AutoBoost *)v8,
        (struct _KLOCK_ENTRIES *)BugCheckParameter2);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v7, 1);
      }
      else
      {
        v8[10] = 1;
      }
    }
    if ( !v4 )
    {
      v9 = *(_QWORD *)(BugCheckParameter2 + 8);
      for ( i = v9 + RegionSize; i <= *(_QWORD *)(BugCheckParameter2 + 16); i = RegionSize + v9 )
      {
        v11 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 8), i, v9);
        if ( v11 == v9 )
        {
          v4 = 1;
          goto LABEL_14;
        }
      }
      goto LABEL_16;
    }
LABEL_14:
    v12 = ZwLockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    v13 = v12;
    if ( v12 >= 0 )
    {
      break;
    }
    if ( v12 != STATUS_WORKING_SET_QUOTA )
    {
      goto LABEL_21;
    }
LABEL_16:
    v14 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    v13 = SmKmVirtualLockContextIncreaseWsMin((unsigned __int64 *)BugCheckParameter2, RegionSize, v14, v15);
    if ( v13 < 0 )
    {
      goto LABEL_24;
    }
  }
  v4 = 0;
  v13 = 0;
LABEL_21:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
LABEL_24:
  if ( v4 )
  {
    SmKmVirtualLockCtxMemoryUnlocked(BugCheckParameter2, RegionSize, v16, a4);
  }
  return (unsigned int)v13;
}
