/*
 * XREFs of PciProcessInterruptMessageData @ 0x140010B60
 * Callers:
 *     PciMsiXInterface_SetTableEntry @ 0x140010610 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1400109A4 (PciProgramMsiXInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(__int64 a1, _DWORD *a2, unsigned int a3, __int64 *a4, int *a5)
{
  __int64 v6; // r14
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  __int64 result; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // edx
  _OWORD v20[2]; // [rsp+30h] [rbp-E8h] BYREF
  int v21; // [rsp+50h] [rbp-C8h]
  __int128 v22; // [rsp+54h] [rbp-C4h]
  _DWORD v23[24]; // [rsp+70h] [rbp-A8h] BYREF

  v6 = a3;
  memset(v23, 0, 0x5CuLL);
  v9 = 0;
  DWORD1(v20[0]) = 0;
  memset((char *)v20 + 12, 0, 20);
  v22 = 0LL;
  if ( *a2 < (unsigned int)(v6 + 1) )
    return 3221225485LL;
  v10 = 22 * v6;
  v11 = a2[22 * v6 + 2];
  if ( v11 == 1 )
  {
    *a4 = *(_QWORD *)&a2[v10 + 20];
    v12 = a2[v10 + 22];
LABEL_4:
    *a5 = v12;
    return 0LL;
  }
  if ( v11 == 2 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL);
    if ( v18 && (*(_BYTE *)(v18 + 920) & 0x10) != 0 )
      goto LABEL_19;
    if ( (*(_DWORD *)(a1 + 1712) & 0x4000LL) == 0 )
      return 3221225659LL;
    if ( v18 )
    {
LABEL_19:
      if ( (*(_BYTE *)(v18 + 920) & 0x20) != 0 )
      {
LABEL_21:
        v19 = a2[v10 + 20];
        *a4 = (v19 >> 4) & 4 | ((BYTE1(v19) | 0xFEE00LL) << 12);
        v12 = BYTE2(v19) | ((v19 & 0x1C | (16 * (v19 & 0x20))) << 6);
        goto LABEL_4;
      }
    }
    if ( (*(_DWORD *)(a1 + 1712) & 0x8000LL) != 0 )
      goto LABEL_21;
    return 3221225659LL;
  }
  if ( v11 != 3 )
    return 3221225485LL;
  v14 = *(_OWORD *)&a2[v10 + 8];
  DWORD2(v20[0]) = a2[v10 + 3];
  v15 = *(_OWORD *)&a2[v10 + 12];
  v16 = a2[v10 + 20];
  v20[1] = v14;
  LODWORD(v20[0]) = 0;
  v22 = v15;
  v21 = v16;
  result = HalGetMessageRoutingInfo(v20, v23);
  if ( (int)result >= 0 )
  {
    if ( v23[2] == 3 )
    {
      return 3221225473LL;
    }
    else
    {
      v17 = PciProcessInterruptMessageData(a1, (unsigned int)v23, 0, (_DWORD)a4, (__int64)a5);
      if ( v17 < 0 )
        return (unsigned int)v17;
      return v9;
    }
  }
  return result;
}
