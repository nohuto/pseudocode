/*
 * XREFs of PciType2_GetResources @ 0x14003B960
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1400197A0 (PciResourceFromBar.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  __int64 result; // rax
  int v5; // r9d
  int v6; // r10d
  char v7; // r11
  unsigned int i; // r14d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *v11; // rsi
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  bool v14; // zf
  unsigned int v15; // ebx
  unsigned int j; // r9d
  int v17; // edx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // [rsp+30h] [rbp-39h]
  int v26[32]; // [rsp+40h] [rbp-29h] BYREF
  int v27; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  memset(v26, 0, 0x48uLL);
  v27 = 0;
  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[1], 4u, 2u);
  if ( (v26[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[4], 0x10u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[7], 0x1Cu, 0x20u);
  result = PciResourceFromBar(v26[4], 0, a1 + 952, (__int64)(a2 + 120));
  v25 = result;
  if ( (int)result >= 0 )
  {
    v5 = v26[10];
    v6 = v26[8];
    v7 = v26[1];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v9 = v26[9];
        v10 = a1 + 1048;
        v11 = a2 + 180;
        v12 = v5;
        v13 = v5;
      }
      else
      {
        v9 = v26[7];
        v10 = a1 + 1016;
        v11 = a2 + 160;
        v12 = v6;
        v13 = v6;
      }
      v14 = *(_BYTE *)(v10 + 1) == 0;
      v28 = v12;
      if ( !v14
        && (v7 & 2) != 0
        && v9
        && (*(_DWORD *)(a1 + 1744) & 0x8000LL) == 0
        && (v9 <= v13 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        *v11 = 3;
        v15 = v9 & 0xFFFFF000;
        v11[1] = *(_BYTE *)(v10 + 2);
        *((_WORD *)v11 + 1) = *(_WORD *)(v10 + 4);
        *(_QWORD *)(v11 + 4) = v15;
        if ( v15 > v12 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          PciProbeDeviceConfig(a1, (unsigned __int8 *)&v28, &v27, i != 0 ? 40 : 32, 4u);
          v5 = v26[10];
          v6 = v26[8];
          v7 = v26[1];
          v27 |= 0xFFFu;
          *((_DWORD *)v11 + 3) = v27 - v15 + 1;
        }
        else
        {
          *((_DWORD *)v11 + 3) = (v12 | 0xFFF) - v15 + 1;
        }
      }
      else
      {
        *v11 = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v17 = v26[13];
        v18 = 1113LL;
        v19 = v26[14];
        v20 = 220LL;
        v21 = 1114LL;
        v22 = 1116LL;
      }
      else
      {
        v17 = v26[11];
        v18 = 1081LL;
        v19 = v26[12];
        v20 = 200LL;
        v21 = 1082LL;
        v22 = 1084LL;
      }
      v23 = v17 & 0xFFFFFFFC;
      v24 = v19 | 3;
      if ( *(_BYTE *)(a1 + v18) && (v26[1] & 1) != 0 && v23 && (*(_DWORD *)(a1 + 1744) & 0x8000LL) == 0 && v23 <= v24 )
      {
        a2[v20] = 1;
        a2[v20 + 1] = *(_BYTE *)(a1 + v21);
        *(_WORD *)&a2[v20 + 2] = *(_WORD *)(a1 + v22);
        *(_QWORD *)&a2[v20 + 4] = v23;
        *(_DWORD *)&a2[v20 + 12] = v24 - v23 + 1;
      }
      else
      {
        a2[v20] = 0;
      }
    }
    return v25;
  }
  return result;
}
