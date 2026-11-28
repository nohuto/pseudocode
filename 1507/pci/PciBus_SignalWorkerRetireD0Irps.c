/*
 * XREFs of PciBus_SignalWorkerRetireD0Irps @ 0x1C000ECFC
 * Callers:
 *     PciBus_PoFxActive @ 0x1C000E170 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C000E7F0 (PciBus_S0D0.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 */

void __fastcall PciBus_SignalWorkerRetireD0Irps(__int64 a1)
{
  KIRQL v2; // bl

  if ( (*(_DWORD *)(a1 + 608) & 0x400) == 0
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 24), (PVOID)0x74523044, &File, 1u, 0x20u) >= 0 )
  {
    v2 = KfRaiseIrql(2u);
    PciBus_PowerReference(a1, 8);
    KeLowerIrql(v2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x400u);
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1184LL),
      (PLIST_ENTRY)(a1 + 464),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1224LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1352LL), 0, 0);
  }
}
