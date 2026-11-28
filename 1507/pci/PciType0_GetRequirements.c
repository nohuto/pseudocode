/*
 * XREFs of PciType0_GetRequirements @ 0x1C0002AA0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciRequirementFromBar @ 0x1C00046B8 (PciRequirementFromBar.c)
 *     PciGetLengthFromBar @ 0x1C000497C (PciGetLengthFromBar.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C000F33C (PciProbeDeviceConfig.c)
 */

__int64 __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r11d
  char v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r9
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 result; // rax
  UCHAR v13; // r10
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONGLONG LengthFromBar; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // r9d
  bool v23; // zf
  __int16 v24; // cx
  unsigned int v25; // esi
  unsigned int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rdi
  char v29; // al
  unsigned __int64 v30; // rcx
  char v31[32]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v33[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v35; // [rsp+A4h] [rbp-5Ch]
  _BYTE v36[68]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+104h] [rbp+4h] BYREF
  __int64 v38; // [rsp+114h] [rbp+14h]
  char v39[28]; // [rsp+144h] [rbp+44h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v34, 16LL);
  memset(v32, 255, 24);
  PciWriteDeviceConfig(a1, v32, 16LL, 24LL);
  PciReadDeviceConfig(a1, v32, 16LL);
  PciWriteDeviceConfig(a1, v34, 16LL, 24LL);
  PciReadDeviceConfig(a1, v36, 48LL);
  v33[0] = -1;
  PciWriteDeviceConfig(a1, v33, 48LL, 4LL);
  PciReadDeviceConfig(a1, v33, 48LL);
  PciWriteDeviceConfig(a1, v36, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = *((_DWORD *)v32 + v4 + 1);
    v6 = 0;
    v7 = a2 + 32LL * v4;
    v8 = *((unsigned int *)v32 + v4);
    v9 = 0;
    if ( (v8 & 0xFFFFFFFE) != 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        *(_WORD *)(v7 + 4) = 305;
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 3;
        *(_WORD *)(v7 + 4) = 128;
        if ( (v8 & 8) != 0 )
          *(_WORD *)(v7 + 4) = 132;
      }
      v13 = *(_BYTE *)(v7 + 1);
      *(_BYTE *)(v7 + 2) = 1;
      if ( v13 == 3 && (v8 & 6) == 4 )
      {
        LengthFromBar = PciGetLengthFromBar(v5, (unsigned int)v8, 128LL);
      }
      else
      {
        if ( (v8 & 1) != 0 )
          v14 = v8 & 0xFFFFFFFC;
        else
          v14 = v8 & 0xFFFFFFF0;
        v15 = v14;
        v16 = -v14;
        LengthFromBar = (unsigned int)v16;
        if ( ((v16 - 1) & (unsigned int)v16) != 0 )
        {
          LengthFromBar = 4LL;
          if ( (v15 | 4) != v15 )
          {
            do
              LengthFromBar *= 2LL;
            while ( (v15 | LengthFromBar) != v15 );
          }
        }
      }
      v18 = v8;
      if ( ((v13 - 3) & 0xFB) == 0 )
      {
        v19 = v8 & 6;
        if ( v19 == 4 )
        {
          v6 = 1;
          v18 = ((unsigned __int64)v5 << 32) | v8;
        }
        else if ( v19 == 2 )
        {
          v18 = v8 & 0xFFFFF;
        }
      }
      if ( RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v4),
             v13,
             LengthFromBar,
             LengthFromBar,
             0LL,
             v18 | (LengthFromBar - 1)) < 0 )
        return 3221225473LL;
      v9 = v6;
    }
    else
    {
      *(_WORD *)v7 = 0;
      *(_WORD *)(v7 + 4) = 0;
    }
    if ( *(_WORD *)(a1 + 32) == 21299 )
    {
      v24 = *(_WORD *)(a1 + 34);
      if ( (v24 == -30480 || v24 == -30592) && *(_BYTE *)(v7 + 1) == 3 && *(_DWORD *)(v7 + 8) == 0x2000000 )
        *(_DWORD *)(v7 + 8) = 0x4000000;
    }
    if ( *(_WORD *)(a1 + 32) == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v4 == 1
      && *(_BYTE *)(v7 + 1) == 1
      && *(_DWORD *)(v7 + 8) == 1024
      && (v35 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v7 = 0;
      *(_WORD *)(v7 + 4) = 0;
    }
    if ( v9 && v4 != 5 )
    {
      v20 = 32LL * ++v4;
      *(_WORD *)(v20 + a2) = 0;
      *(_WORD *)(v20 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  v10 = v33[0];
  if ( (v33[0] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v21 = PciGetLengthFromBar(0LL, v10, 128LL);
    *(_DWORD *)(a2 + 200) = v21;
    *(_DWORD *)(a2 + 204) = v21;
    *(_QWORD *)(a2 + 208) = 0LL;
    v23 = (v36[0] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v22 | (unsigned __int64)(unsigned int)(v21 - 1);
    if ( v23 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = v33[0] & 0xF800;
    *(_WORD *)(a2 + 196) = 0;
  }
  v11 = *(_QWORD *)(a1 + 136);
  v31[0] = 0;
  if ( !v11 || !*(_WORD *)(v11 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciProbeDeviceConfig(a1, v39, &v37, (unsigned int)*(unsigned __int16 *)(v11 + 226) + 36, 24);
  v25 = 0;
  v26 = 1;
  *(_OWORD *)(v11 + 240) = v37;
  *(_QWORD *)(v11 + 256) = v38;
  while ( 1 )
  {
    v27 = v25 >= 5 ? 0LL : *((unsigned int *)&v37 + v26);
    v28 = a2 + 32 * (v25 + 7LL);
    result = PciRequirementFromBar(*((unsigned int *)&v37 + v25), v27, v28, v31);
    if ( (int)result < 0 )
      break;
    v29 = *(_BYTE *)(v28 + 1);
    if ( v29 == 1 )
      return 3221225862LL;
    if ( ((v29 - 3) & 0xFB) == 0 )
    {
      if ( *(_DWORD *)(v28 + 12) < 0x1000u )
        return 3221225862LL;
      v30 = *(unsigned int *)(v28 + 8) * (unsigned __int64)*(unsigned __int16 *)(v11 + 236);
      if ( v30 > 0xFFFFFFFF )
      {
        *(_DWORD *)(v28 + 8) = -1;
        return 3221225862LL;
      }
      *(_DWORD *)(v28 + 8) = v30;
    }
    if ( v31[0] )
    {
      if ( v25 != 5 )
      {
        ++v25;
        ++v26;
        *(_BYTE *)(32LL * v25 + a2 + 225) = 0;
      }
    }
    ++v25;
    if ( ++v26 >= 7 )
      return 0LL;
  }
  return result;
}
