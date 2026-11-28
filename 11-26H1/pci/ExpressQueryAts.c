/*
 * XREFs of ExpressQueryAts @ 0x1400360E0
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x140085500 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressQueryAts(__int64 a1, _WORD *a2, _BYTE *a3, _BYTE *a4, _BYTE *a5)
{
  int v6; // r8d
  __int64 v8; // rcx
  char v10; // al
  char v11; // cl
  _BYTE *v12; // rcx
  __int16 v14; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(unsigned __int16 *)(a1 + 274);
  v8 = *(_QWORD *)(a1 + 8);
  v14 = 0;
  PciReadDeviceConfig(v8, (unsigned __int8 *)&v14, v6 + 4, 2u);
  v10 = v14;
  v11 = v14;
  *a3 = 0;
  *a4 = 0;
  *a2 = v11 & 0x1F;
  v12 = a5;
  *a5 = 0;
  if ( (v10 & 0x20) != 0 )
    *a3 = 1;
  if ( (v10 & 0x40) != 0 )
    *a4 = 1;
  if ( v10 < 0 )
    *v12 = 1;
  return 0LL;
}
