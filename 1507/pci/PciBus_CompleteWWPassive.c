/*
 * XREFs of PciBus_CompleteWWPassive @ 0x1C000DE6C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000DF00 (PciBus_ConventionalWakeTriggered.c)
 */

void __fastcall PciBus_CompleteWWPassive(__int64 a1, __int64 a2, int a3)
{
  KIRQL v4; // di
  char v5; // bl

  if ( *(_DWORD *)(a1 + 240) != 3 || (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) & 4) == 0 || !*(_QWORD *)(a1 + 96) )
  {
    v4 = KfRaiseIrql(2u);
    v5 = PciBus_PowerReference(a1, 3);
    KeLowerIrql(v4);
    if ( v5 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference((volatile signed __int32 *)a1, 3);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x40000u);
    }
  }
  PciBus_WakeStateM(a1, 2, a3);
}
