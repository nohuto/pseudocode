/*
 * XREFs of ExpressProcessSriovCapability @ 0x14007F7EC
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogDeviceSriovCapability @ 0x14002F574 (PciEtwLogDeviceSriovCapability.c)
 */

__int64 __fastcall ExpressProcessSriovCapability(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rbx
  int v4; // r8d
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int16 v10; // [rsp+50h] [rbp+30h] BYREF
  __int16 v11; // [rsp+58h] [rbp+38h] BYREF
  __int16 v12; // [rsp+60h] [rbp+40h] BYREF
  __int16 v13; // [rsp+68h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v3 = (unsigned __int16 *)(a1 + 400);
  if ( (*(_DWORD *)(v2 + 1712) & 0x400000) != 0 )
  {
    PciReadDeviceConfig(v2, (unsigned __int8 *)&v10, *v3 + 8, 2u);
    v4 = *v3;
    v10 |= 0x10u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, v4 + 8, 2u);
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v11, *v3 + 12, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v13, *v3 + 14, 2u);
  v5 = *v3 + 16;
  v6 = *(_QWORD *)(a1 + 8);
  v12 = v11;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v12, v5, 2u);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *v3 + 20;
  *(_WORD *)(a1 + 412) = v12;
  *(_WORD *)(a1 + 408) = v11;
  *(_WORD *)(a1 + 410) = v13;
  PciReadDeviceConfig(v7, (unsigned __int8 *)(a1 + 404), v8, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 406), *v3 + 22, 2u);
  PciEtwLogDeviceSriovCapability(*(_QWORD *)(a1 + 8));
  return 0LL;
}
