/*
 * XREFs of SmKmVirtualLockContextIncreaseWsMin
 * Callers:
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

__int64 __fastcall SmKmVirtualLockContextIncreaseWsMin(
        unsigned __int64 *BugCheckParameter2,
        __int64 a2,
        unsigned __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  int v11; // edi
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  int v22; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v23 = 0LL;
  v18 = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(BugCheckParameter2, v8, (struct _KTHREAD *)BugCheckParameter2);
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
  if ( a3 >= BugCheckParameter2[2] )
  {
    v12 = (a2 + 0x3FFFFF) & 0xFFFFFFFFFFC00000uLL;
    do
    {
      v22 = 0;
      v11 = MmQueryWorkingSetInformation(&v21, &v20, &v19, &v23, &v18, &v22);
      if ( v11 < 0 )
      {
        break;
      }
      v13 = v12 + v23;
      if ( v12 + v23 <= v23 )
      {
        v11 = -1073741675;
        break;
      }
      v14 = v18;
      v23 += v12;
      if ( v13 > v18 )
      {
        v14 = v13;
      }
      LOBYTE(v22) = 0;
      v18 = v14;
      v15 = MmAdjustWorkingSetSizeEx(v13, v14, 0, 1, 0, &v22);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v16 = BugCheckParameter2[2];
        if ( v16 + v12 > v16 )
        {
          BugCheckParameter2[2] = v16 + v12;
        }
        v11 = 0;
        break;
      }
    }
    while ( v15 == -1073741748 );
  }
  else
  {
    v11 = 1075380276;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
