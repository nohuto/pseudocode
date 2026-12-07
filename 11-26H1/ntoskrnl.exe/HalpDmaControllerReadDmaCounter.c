/*
 * XREFs of HalpDmaControllerReadDmaCounter
 * Callers:
 *     HalReadDmaCounterV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerReadDmaCounter(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned __int8 CurrentIrql; // di
  char v5; // si
  unsigned __int64 v6; // rdx
  unsigned int v7; // ebp

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v5 = 0;
  if ( CurrentIrql != 15 )
  {
    v6 = *(unsigned __int8 *)(a1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v6 )
    {
      __writecr8(v6);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
    v5 = 1;
  }
  v7 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64), (unsigned int)v2);
  if ( !v7 )
  {
    *(_BYTE *)(160 * v2 + *(_QWORD *)(a1 + 56) + 6) = 1;
  }
  if ( v5 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v7;
}
