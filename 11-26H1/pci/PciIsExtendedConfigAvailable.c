/*
 * XREFs of PciIsExtendedConfigAvailable @ 0x1400A7B9C
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsExtendedConfigAvailable(__int64 a1)
{
  char v2; // dl
  __int64 v3; // rcx
  int v5; // ecx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 144);
  if ( !*(_QWORD *)(v3 + 176) )
    return *(_BYTE *)(a1 + 64) != 0;
  if ( (*(_BYTE *)(v3 + 1112) & 0x10) == 0 )
    return 0;
  v5 = *(_DWORD *)(v3 + 320) - 2;
  if ( !v5 )
    return *(_BYTE *)(a1 + 58) != 0;
  if ( v5 == 1 )
    return *(_BYTE *)(a1 + 64) != 0;
  return v2;
}
