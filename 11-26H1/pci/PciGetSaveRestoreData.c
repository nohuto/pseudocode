/*
 * XREFs of PciGetSaveRestoreData @ 0x140004018
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

char __fastcall PciGetSaveRestoreData(_BYTE *a1, __int64 a2)
{
  char result; // al
  _BYTE *v5; // rsi

  *(_QWORD *)a2 = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  PciReadDeviceConfig(a1, a2, 4LL, 2LL);
  PciReadDeviceConfig(a1, a2 + 2, 12LL, 1LL);
  PciReadDeviceConfig(a1, a2 + 3, 13LL, 1LL);
  PciReadDeviceConfig(a1, a2 + 4, 60LL, 1LL);
  result = a1[52];
  if ( result == 1 || result == 2 )
  {
    PciReadDeviceConfig(a1, a2 + 8, 25LL, 1LL);
    v5 = (_BYTE *)(a2 + 9);
    PciReadDeviceConfig(a1, a2 + 9, 26LL, 1LL);
    if ( !*(_BYTE *)(a2 + 8) && !*v5 )
    {
      *(_BYTE *)(a2 + 8) = a1[1360];
      *v5 = a1[1361];
    }
    return PciReadDeviceConfig(a1, a2 + 6, 62LL, 2LL);
  }
  return result;
}
