/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C000FF10
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciSetConsoleState @ 0x1C0034940 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      || LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 2
      && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 608) & 0x80000) != 0);
}
