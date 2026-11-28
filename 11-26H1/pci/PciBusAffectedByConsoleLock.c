/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x140018F58
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciSetConsoleState @ 0x14009B4D0 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 0;
  if ( PciEnableConsoleLockHandling )
  {
    v1 = *(_QWORD *)(a1 + 176);
    if ( v1 )
    {
      if ( (*(_DWORD *)(v1 + 920) & 0x400000LL) != 0 && (*(_DWORD *)(a1 + 1112) & 0x400000LL) != 0 )
        return 1;
    }
  }
  return result;
}
