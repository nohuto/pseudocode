/*
 * XREFs of HalpIommuHandleFaultWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HalpIommuDeleteDevice
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpIommuHandleFaultWorkerRoutine(__int64 a1)
{
  __int32 v2; // ebp
  unsigned __int8 CurrentIrql; // si
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 result; // rax

  v2 = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
  if ( v2 != 1 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 104), a1 + 112);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 416));
  *(_BYTE *)(a1 + 420) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 416));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v2 == 1 )
  {
    return HalpIommuDeleteDevice((__int64 *)a1, v4, v5, v6);
  }
  return result;
}
