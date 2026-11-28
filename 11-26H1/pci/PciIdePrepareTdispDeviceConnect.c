/*
 * XREFs of PciIdePrepareTdispDeviceConnect @ 0x14008334C
 * Callers:
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PcipIdeUpdateRootPort @ 0x140035180 (PcipIdeUpdateRootPort.c)
 *     PcipIdeRequiresHacks @ 0x140083488 (PcipIdeRequiresHacks.c)
 */

__int64 __fastcall PciIdePrepareTdispDeviceConnect(__int64 *a1)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned __int16 v5; // di
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int8 v9[16]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+68h] [rbp+38h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  *(_DWORD *)v9 = 0;
  if ( !(unsigned __int8)PcipIdeRequiresHacks() )
    return 3221225659LL;
  v3 = *(unsigned __int16 *)(a1[361] + 4);
  PciReadDeviceConfig(a1[1], (unsigned __int8 *)&v10, v3, 4u);
  v4 = a1[1];
  v10 = v10 & 0xC7FFFF | 0x10380000;
  PciWriteDeviceConfig(v4, (unsigned __int8 *)&v10, v3, 4u);
  v5 = *(_WORD *)(a1[362] + 4);
  PciReadDeviceConfig(a1[1], (unsigned __int8 *)&v11, (unsigned __int16)(v5 + 12), 4u);
  v6 = a1[1];
  v11 |= 0xFFFF00u;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v11, (unsigned __int16)(v5 + 12), 4u);
  PciReadDeviceConfig(a1[1], (unsigned __int8 *)&v12, (unsigned __int16)(v5 + 16), 4u);
  v7 = a1[1];
  v12 |= 1u;
  PciWriteDeviceConfig(v7, (unsigned __int8 *)&v12, (unsigned __int16)(v5 + 16), 4u);
  v5 += 4;
  PciReadDeviceConfig(a1[1], v9, v5, 4u);
  v8 = a1[1];
  *(_DWORD *)v9 |= 0xC00000u;
  PciWriteDeviceConfig(v8, v9, v5, 4u);
  return PcipIdeUpdateRootPort((__int64)a1, 0);
}
