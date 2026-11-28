/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C0004714
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciSetConsoleState @ 0x1C0034940 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  return PciEnableConsoleLockHandling && (*(_DWORD *)(a1 + 608) & 0x400000) != 0;
}
