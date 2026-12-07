/*
 * XREFs of IommuFlushTb
 * Callers:
 *     HalpIommuFlushDmaDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFlushTb(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *i; // rsi
  __int64 v9; // [rsp+28h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v3 + 56) || (_BYTE)KdDebuggerNotPresent || HalpTimerProcessorsFrozen <= 0 )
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
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 32));
    for ( i = *(_QWORD **)(v3 + 40); i != (_QWORD *)(v3 + 40); i = (_QWORD *)*i )
    {
      LODWORD(v9) = a2;
      guard_dispatch_icall_no_overrides(
        *(_QWORD *)(i[2] + 16LL),
        *(unsigned int *)(v3 + 16),
        *(_QWORD *)(v3 + 24),
        0LL,
        i + 3,
        v9,
        a3);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(v3 + 32));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
