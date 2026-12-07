/*
 * XREFs of IopDereferencePassiveInterruptBlock
 * Callers:
 *     IopDestroyPassiveInterruptBlock
 *     IopPassiveInterruptWorker
 * Callees:
 *     ExFreePoolWithTag
 *     IopReleaseGlobalPassiveInterruptListLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall IopDereferencePassiveInterruptBlock(PVOID P)
{
  char v2; // r14
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v4; // di
  KSPIN_LOCK v5; // rax
  PVOID *v6; // rcx

  v2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  KeAcquireSpinLockAtDpcLevel(&PassiveInterruptListLock);
  v4 = KeGetCurrentIrql();
  if ( v4 != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 12);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)P + 7);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 48, 0xFFFFFFFF) == 1 )
  {
    v5 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v6 = (PVOID *)*((_QWORD *)P + 1), *v6 != P) )
    {
      __fastfail(3u);
    }
    *v6 = (PVOID)v5;
    v2 = 1;
    *(_QWORD *)(v5 + 8) = v6;
  }
  KxReleaseSpinLock((PKSPIN_LOCK)P + 7);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
  IopReleaseGlobalPassiveInterruptListLock(CurrentIrql);
  if ( v2 )
  {
    ExFreePoolWithTag(P, 'bipK');
  }
}
