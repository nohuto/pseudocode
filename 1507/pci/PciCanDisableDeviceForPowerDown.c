/*
 * XREFs of PciCanDisableDeviceForPowerDown @ 0x1C0010020
 * Callers:
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDeviceForPowerDown(__int64 a1, int a2, int a3)
{
  __int64 v3; // r10
  bool v5; // cl
  __int64 v6; // r9

  v3 = *(_QWORD *)(a1 + 1440);
  v5 = (v3 & 0x100C0) != 0;
  v6 = *(_QWORD *)(a1 + 1424);
  if ( (v3 & 0x40000000) != 0 )
    v5 = 1;
  if ( (v6 & 4) != 0 )
    v5 = 1;
  if ( a3 == 3 && (*(_DWORD *)(a1 + 16) || *(_DWORD *)(a1 + 20)) )
    v5 = 1;
  if ( *(_BYTE *)(a1 + 37) == 6 && *(_BYTE *)(a1 + 38) == 4 && a2 == 4 && a3 == 5 )
    v5 = 1;
  if ( (v6 & 0x4000000) != 0 && a2 == 4 && (unsigned int)(a3 - 3) <= 3 )
    v5 = 1;
  if ( v5 )
    return 2LL;
  return a2 == 4 && *(_BYTE *)(a1 + 44) == 1 && (*(_DWORD *)(a1 + 1432) & 1) != 0;
}
