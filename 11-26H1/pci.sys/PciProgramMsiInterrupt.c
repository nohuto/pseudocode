/*
 * XREFs of PciProgramMsiInterrupt
 * Callers:
 *     PciProgramInterruptResource
 * Callees:
 *     memset
 *     PciEtwLogDevicePciInterruptResource
 *     PciProcessInterruptMessageData
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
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
  __int64 v18; // [rsp+20h] [rbp-59h]
  __int128 v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v21[16]; // [rsp+50h] [rbp-29h] BYREF
  __int16 v22; // [rsp+E8h] [rbp+6Fh] BYREF
  int v23; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = 0LL;
  v22 = 0;
  memset((char *)v21 + 4, 0, 0x58uLL);
  v4 = *(_OWORD *)(a2 + 32);
  v23 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v5 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v21[3] = v4;
  LODWORD(v21[0]) = 1;
  v6 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v21[1] = v5;
  v7 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v21[7] = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  *(_OWORD *)&v21[5] = v7;
  v8 = *(_OWORD *)(a2 + 80);
  v21[11] = v6;
  *(_OWORD *)&v21[9] = v8;
  result = PciProcessInterruptMessageData(a1, v21, 0, &v24, &v23);
  if ( (int)result >= 0 )
  {
    LODWORD(v18) = v23;
    PciEtwLogDevicePciInterruptResource(a1, 2, 0, v24, v18);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v19 + 2, *(unsigned __int8 *)(a1 + 60) + 2, 2u);
    v10 = *(unsigned __int8 *)(a1 + 60) + 4;
    DWORD1(v19) = v24;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v19 + 4, v10, 4u);
    v11 = (unsigned __int8 *)&v19 + 8;
    v12 = *(unsigned __int8 *)(a1 + 60) + 8;
    if ( (SBYTE2(v19) & 0x80u) == 0 )
    {
      WORD4(v19) = v23;
    }
    else
    {
      DWORD2(v19) = HIDWORD(v24);
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v19 + 8, v12, 4u);
      v11 = (unsigned __int8 *)&v19 + 12;
      v13 = *(unsigned __int8 *)(a1 + 60);
      WORD6(v19) = v23;
      v12 = v13 + 12;
    }
    PciWriteDeviceConfig(a1, v11, v12, 2u);
    if ( (WORD1(v19) & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 60);
      if ( (SBYTE2(v19) & 0x80u) == 0 )
      {
        HIDWORD(v19) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 12;
        v17 = (unsigned __int8 *)&v19 + 12;
      }
      else
      {
        LODWORD(v20) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 16;
        v17 = (unsigned __int8 *)&v20;
      }
      PciWriteDeviceConfig(a1, v17, v16, 4u);
    }
    v14 = *(unsigned __int8 *)(a1 + 60) + 2;
    WORD1(v19) = WORD1(v19) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v19 + 2, v14, 2u);
    if ( (*(_DWORD *)(a1 + 1744) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v22, 4u, 2u);
      v22 &= ~0x400u;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22, 4u, 2u);
    }
    return 0LL;
  }
  return result;
}
