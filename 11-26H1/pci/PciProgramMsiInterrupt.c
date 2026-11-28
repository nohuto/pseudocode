/*
 * XREFs of PciProgramMsiInterrupt @ 0x140010760
 * Callers:
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 *     PciEtwLogDevicePciInterruptResource @ 0x140022D54 (PciEtwLogDevicePciInterruptResource.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int64 result; // rax
  unsigned int v10; // r8d
  unsigned __int8 *v11; // rdx
  unsigned int v12; // r8d
  int v13; // r8d
  unsigned int v14; // r8d
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rdx
  __int128 v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v20[16]; // [rsp+50h] [rbp-29h] BYREF
  __int16 v21; // [rsp+E8h] [rbp+6Fh] BYREF
  int v22; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v23 = 0LL;
  v21 = 0;
  memset((char *)v20 + 4, 0, 0x58uLL);
  v4 = *(_OWORD *)(a2 + 32);
  v22 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v5 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v20[3] = v4;
  LODWORD(v20[0]) = 1;
  v6 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v20[1] = v5;
  v7 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v20[7] = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  *(_OWORD *)&v20[5] = v7;
  v8 = *(_OWORD *)(a2 + 80);
  v20[11] = v6;
  *(_OWORD *)&v20[9] = v8;
  result = PciProcessInterruptMessageData(a1, (unsigned int)v20, 0, (unsigned int)&v23, (__int64)&v22);
  if ( (int)result >= 0 )
  {
    PciEtwLogDevicePciInterruptResource(a1, 2, 0, v23, v22);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v18 + 2, *(unsigned __int8 *)(a1 + 60) + 2, 2u);
    v10 = *(unsigned __int8 *)(a1 + 60) + 4;
    DWORD1(v18) = v23;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v18 + 4, v10, 4u);
    v11 = (unsigned __int8 *)&v18 + 8;
    v12 = *(unsigned __int8 *)(a1 + 60) + 8;
    if ( (SBYTE2(v18) & 0x80u) == 0 )
    {
      WORD4(v18) = v22;
    }
    else
    {
      DWORD2(v18) = HIDWORD(v23);
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v18 + 8, v12, 4u);
      v11 = (unsigned __int8 *)&v18 + 12;
      v13 = *(unsigned __int8 *)(a1 + 60);
      WORD6(v18) = v22;
      v12 = v13 + 12;
    }
    PciWriteDeviceConfig(a1, v11, v12, 2u);
    if ( (WORD1(v18) & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 60);
      if ( (SBYTE2(v18) & 0x80u) == 0 )
      {
        HIDWORD(v18) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 12;
        v17 = (unsigned __int8 *)&v18 + 12;
      }
      else
      {
        LODWORD(v19) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 16;
        v17 = (unsigned __int8 *)&v19;
      }
      PciWriteDeviceConfig(a1, v17, v16, 4u);
    }
    v14 = *(unsigned __int8 *)(a1 + 60) + 2;
    WORD1(v18) = WORD1(v18) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v18 + 2, v14, 2u);
    if ( (*(_DWORD *)(a1 + 1744) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v21, 4u, 2u);
      v21 &= ~0x400u;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v21, 4u, 2u);
    }
    return 0LL;
  }
  return result;
}
