/*
 * XREFs of MiSetVadDeleted
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiFinishPlaceholderVadReplacement
 *     MiReserveUserMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockVadTree
 */

$75CFF6FCE1ED24E07DB953F9BF118585 *__fastcall MiSetVadDeleted(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rdi
  volatile _KAFFINITY_EX *ActiveProcessors; // r15
  struct _KTHREAD *p_ActiveGroupsMask; // rdi
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v10; // rdx
  $75CFF6FCE1ED24E07DB953F9BF118585 *result; // rax

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  --CurrentThread->SpecialApcDisable;
  p_ActiveGroupsMask = (struct _KTHREAD *)&Process[1].ActiveGroupsMask;
  v6 = (AutoBoost *)KeAbPreAcquire(p_ActiveGroupsMask, 0LL);
  v8 = v6;
  if ( _interlockedbittestandset64(&p_ActiveGroupsMask->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)p_ActiveGroupsMask, v6, p_ActiveGroupsMask);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v7);
  }
  MiLockVadTree(3);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  *(_DWORD *)(a1 + 48) |= 1u;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(CurrentIrql);
  _InterlockedAdd64((volatile signed __int64 *)&ActiveProcessors[6].StaticBitmap[1], 1uLL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&p_ActiveGroupsMask->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&p_ActiveGroupsMask->Header.Lock);
  }
  result = ($75CFF6FCE1ED24E07DB953F9BF118585 *)KeAbPostRelease((ULONG_PTR)p_ActiveGroupsMask);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($75CFF6FCE1ED24E07DB953F9BF118585 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
