/*
 * XREFs of SmKmVirtualLockCtxMemoryUnlocked
 * Callers:
 *     SmKmStoreHelperCommandProcess
 *     SmKmVirtualLockCtxLockMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmAdjustWorkingSetSizeEx
 *     MmQueryWorkingSetInformation
 */

void __fastcall SmKmVirtualLockCtxMemoryUnlocked(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+28h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+30h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+40h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  _InterlockedAdd64((volatile signed __int64 *)(BugCheckParameter2 + 8), -a2);
  v5 = *(_QWORD *)(BugCheckParameter2 + 8);
  v6 = *(_QWORD *)(BugCheckParameter2 + 16);
  if ( v5 < v6 && (!v5 || v6 - v5 >= 0x800000) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v8, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = *(_QWORD *)(BugCheckParameter2 + 8);
    v12 = *(_QWORD *)(BugCheckParameter2 + 16) - v11;
    if ( v12 >= 0x800000 || !v11 && *(_QWORD *)(BugCheckParameter2 + 16) )
    {
      v17 = 0;
      if ( (int)MmQueryWorkingSetInformation(&v16, &v15, &v20, &v18, &v19, &v17) >= 0 )
      {
        v13 = v18;
        v14 = v12 & 0xFFFFFFFFFFC00000uLL;
        *(_QWORD *)(BugCheckParameter2 + 16) -= v14;
        if ( v13 >= v14 )
        {
          LOBYTE(v17) = 0;
          MmAdjustWorkingSetSizeEx(v13 - v14, v19, 0, 0, 0, &v17);
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
}
