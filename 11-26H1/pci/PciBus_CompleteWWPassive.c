/*
 * XREFs of PciBus_CompleteWWPassive @ 0x14001B660
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1400292F4 (PciBus_ConventionalWakeTriggered.c)
 */

void __fastcall PciBus_CompleteWWPassive(__int64 a1, __int64 a2, int a3)
{
  KIRQL v4; // di
  char v5; // bl

  if ( *(_DWORD *)(a1 + 320) != 3
    || (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) == 0
    || !*(_QWORD *)(a1 + 176) )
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
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x40000uLL);
    }
  }
  PciBus_WakeStateM(a1, 2, a3);
}
