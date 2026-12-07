/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock
 * Callers:
 *     PciScanBus
 *     PciSetConsoleState
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 184) || (*(_DWORD *)(a1 + 1112) & 0x80000LL) != 0);
}
