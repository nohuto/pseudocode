/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x140025EFC
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciSetConsoleState @ 0x14009B4D0 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 184) || (*(_DWORD *)(a1 + 1112) & 0x80000LL) != 0);
}
