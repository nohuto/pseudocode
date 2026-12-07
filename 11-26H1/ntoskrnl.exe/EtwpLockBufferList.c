/*
 * XREFs of EtwpLockBufferList
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAllocateFreeBuffers
 *     EtwpDequeueBufferPendingCompression
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpReenableCompression
 *     EtwpReserveTraceBuffer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

void __fastcall EtwpLockBufferList(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl
  bool v5; // zf
  volatile signed __int32 *v6; // rcx
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx

  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    v7 = (unsigned __int64 *)(a1 + 696);
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 696), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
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
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v5 = (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0;
    v6 = (volatile signed __int32 *)(a1 + 696);
    *a2 = CurrentIrql;
    if ( v5 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v6, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v6);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v6);
    }
  }
}
