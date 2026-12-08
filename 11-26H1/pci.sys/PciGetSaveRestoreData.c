/*
 * XREFs of PciGetSaveRestoreData
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciReadDeviceConfig
 */

char __fastcall PciGetSaveRestoreData(_BYTE *a1, unsigned __int8 *a2)
{
  char result; // al
  unsigned __int8 *v5; // rsi

  *(_QWORD *)a2 = 0LL;
  *((_WORD *)a2 + 4) = 0;
  PciReadDeviceConfig((__int64)a1, a2, 4u, 2u);
  PciReadDeviceConfig((__int64)a1, a2 + 2, 0xCu, 1u);
  PciReadDeviceConfig((__int64)a1, a2 + 3, 0xDu, 1u);
  PciReadDeviceConfig((__int64)a1, a2 + 4, 0x3Cu, 1u);
  result = a1[52];
  if ( result == 1 || result == 2 )
  {
    PciReadDeviceConfig((__int64)a1, a2 + 8, 0x19u, 1u);
    v5 = a2 + 9;
    PciReadDeviceConfig((__int64)a1, a2 + 9, 0x1Au, 1u);
    if ( !a2[8] && !*v5 )
    {
      a2[8] = a1[1360];
      *v5 = a1[1361];
    }
    return PciReadDeviceConfig((__int64)a1, a2 + 6, 0x3Eu, 2u);
  }
  return result;
}
