/*
 * XREFs of PciType2_GetRequirements @ 0x1C0017F20
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromBar @ 0x1C00046B8 (PciRequirementFromBar.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C000F33C (PciProbeDeviceConfig.c)
 */

__int64 __fastcall PciType2_GetRequirements(__int64 a1, char *a2)
{
  __int64 result; // rax
  char v5; // r10
  unsigned int i; // edx
  unsigned int v7; // r8d
  char *v8; // rcx
  unsigned int v9; // r9d
  int v10; // eax
  unsigned int j; // edx
  int v12; // r8d
  char *v13; // rcx
  int v14; // r9d
  int v15; // r11d
  int v16; // r10d
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  __int64 v19; // rax
  char v20[12]; // [rsp+48h] [rbp-49h] BYREF
  _DWORD v21[17]; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned int v22[3]; // [rsp+98h] [rbp+7h] BYREF
  char v23[4]; // [rsp+A4h] [rbp+13h] BYREF
  int v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+B0h] [rbp+1Fh]
  int v26; // [rsp+B8h] [rbp+27h]
  int v27; // [rsp+C0h] [rbp+2Fh]
  unsigned int v28; // [rsp+100h] [rbp+6Fh]

  memset(a2, 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v20, v22, 0x10u, 4u);
  PciProbeDeviceConfig(a1, v21, v23, 0x1Cu, 0x20u);
  result = PciRequirementFromBar(v22[0], 0, (__int64)(a2 + 192), 0LL);
  v28 = result;
  if ( (int)result >= 0 )
  {
    v5 = PciSystemWideHackFlags;
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v7 = v21[2];
        v8 = a2 + 288;
        v9 = v21[3];
        v10 = v25;
      }
      else
      {
        v7 = v21[0];
        v8 = a2 + 256;
        v9 = v21[1];
        v10 = v24;
      }
      if ( v10 )
      {
        *(_WORD *)(v8 + 1) = 259;
        *((_WORD *)v8 + 2) = 64;
        *((_DWORD *)v8 + 3) = 4096;
        *((_QWORD *)v8 + 2) = 0LL;
        *((_QWORD *)v8 + 3) = 0xFFFFFFFFLL;
        if ( v7 <= v9 || (v5 & 0x10) != 0 || (*(_DWORD *)(a1 + 1440) & 0x8000LL) != 0 )
          *((_DWORD *)v8 + 2) = 4096;
        else
          *((_DWORD *)v8 + 2) = 0;
        if ( i == 1 )
          *((_WORD *)v8 + 2) = 68;
      }
      else
      {
        *(_WORD *)v8 = 0;
        *((_WORD *)v8 + 2) = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v12 = v21[6];
        v13 = a2 + 352;
        v14 = v21[7];
        v15 = v27;
      }
      else
      {
        v12 = v21[4];
        v13 = a2 + 320;
        v14 = v21[5];
        v15 = v26;
      }
      if ( (*(_DWORD *)(a1 + 1440) & 0x200LL) != 0 )
      {
        v16 = 0;
      }
      else
      {
        v16 = v12 & 3;
        if ( v16 != (v14 & 3) )
          v16 = 0;
      }
      v17 = v12 & 0xFFFFFFFC;
      v18 = v14 | 3;
      if ( (v15 & 0xFFFFFFFC) == 0 || j == 1 )
      {
        *(_WORD *)v13 = 0;
        *((_WORD *)v13 + 2) = 0;
      }
      else
      {
        *(_WORD *)(v13 + 1) = 257;
        *((_WORD *)v13 + 2) = 161;
        v19 = 0xFFFFLL;
        *((_DWORD *)v13 + 3) = 4;
        if ( v16 == 1 )
          v19 = 0xFFFFFFFFLL;
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = v19;
        if ( v17 <= v18 || (*(_DWORD *)(a1 + 1440) & 0x8000LL) != 0 )
          *((_DWORD *)v13 + 2) = 4;
        else
          *((_DWORD *)v13 + 2) = 0;
      }
    }
    return v28;
  }
  return result;
}
