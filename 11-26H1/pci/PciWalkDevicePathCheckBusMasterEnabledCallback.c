/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabledCallback @ 0x140036630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabledCallback(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(a1 + 1112) & 0x400000) != 0 )
    *a2 = 0;
  return 0LL;
}
