/*
 * XREFs of PciDeviceQueryAts @ 0x1C001584C
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C004B540 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceQueryAts(__int64 a1, _WORD *a2, char *a3, char *a4)
{
  char v7; // al
  char v8; // cl
  char v9; // dl
  char v10; // cl
  __int64 result; // rax
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v12, *(unsigned __int16 *)(a1 + 200) + 4, 2u);
  v7 = v12;
  v8 = v12;
  *a4 = 0;
  *a3 = 0;
  v9 = *a3;
  *a2 = v8 & 0x1F;
  v10 = *a4;
  if ( (v7 & 0x20) != 0 )
    v9 = 1;
  *a3 = v9;
  if ( (v7 & 0x40) != 0 )
    v10 = 1;
  result = 0LL;
  *a4 = v10;
  return result;
}
