/*
 * XREFs of PciDeviceSetPriControl @ 0x1C0015B1C
 * Callers:
 *     PciDeviceDisablePri @ 0x1C001569C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0015788 (PciDeviceEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceSetPriControl(__int64 a1, char a2, char a3)
{
  __int16 v6; // ax
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, *(unsigned __int16 *)(a1 + 204) + 4, 2u);
  v6 = v8 & 0xFFFC;
  v8 &= 0xFFFCu;
  if ( a2 )
  {
    v6 |= 1u;
    v8 = v6;
  }
  if ( a3 )
    v8 = v6 | 2;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 204) + 4, 2);
  return 0LL;
}
