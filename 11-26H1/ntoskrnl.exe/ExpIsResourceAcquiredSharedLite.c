/*
 * XREFs of ExpIsResourceAcquiredSharedLite
 * Callers:
 *     ExIsResourceAcquiredSharedLite
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall ExpIsResourceAcquiredSharedLite(__int64 a1)
{
  int v2; // eax
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v4; // edi
  volatile __int64 *v6; // r14
  __int64 ResourceIndex; // r15
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int i; // edx
  struct _KTHREAD *v14; // rax
  __int64 v15; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 64);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( *(struct _KTHREAD **)(a1 + 48) == CurrentThread )
    {
      return *(_DWORD *)(a1 + 56) >> 3;
    }
    if ( *(char *)(a1 + 26) >= 0 )
    {
      v4 = 0;
      v6 = (volatile __int64 *)(a1 + 96);
      ResourceIndex = CurrentThread->ResourceIndex;
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
      LockHandle.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v9 = (_QWORD *)_InterlockedExchange64(v6, (__int64)&LockHandle);
        if ( v9 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v6);
      }
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 8);
        if ( (unsigned int)ResourceIndex < v11 && *(struct _KTHREAD **)(v10 + 16 * ResourceIndex) == CurrentThread )
        {
          v12 = *(_DWORD *)(v10 + 16 * ResourceIndex + 8);
LABEL_18:
          v4 = v12 >> 3;
        }
        else
        {
          for ( i = 1; i < v11; ++i )
          {
            v14 = *(struct _KTHREAD **)(v10 + 16);
            v15 = v10;
            v10 += 16LL;
            if ( v14 == CurrentThread )
            {
              v12 = *(_DWORD *)(v15 + 24);
              goto LABEL_18;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v4;
    }
  }
  return 0LL;
}
