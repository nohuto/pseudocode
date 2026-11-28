/*
 * XREFs of PciFpgaControlLogBusScanCount @ 0x140016DC4
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlLogBusScanCount(__int64 a1, char a2)
{
  int v4; // eax
  int v5; // edx
  int v6; // eax

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 1352), Executive, 0, 0, 0LL);
  v4 = *(_DWORD *)(a1 + 1376);
  v5 = v4 - 1;
  v6 = v4 + 1;
  if ( !a2 )
    v6 = v5;
  *(_DWORD *)(a1 + 1376) = v6;
  KeSetEvent((PRKEVENT)(a1 + 1352), 0, 0);
  KeLeaveCriticalRegion();
}
