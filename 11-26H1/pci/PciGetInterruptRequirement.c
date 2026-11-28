/*
 * XREFs of PciGetInterruptRequirement @ 0x14008474C
 * Callers:
 *     PciDevice_QueryStop @ 0x140078D40 (PciDevice_QueryStop.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     NullResourceRequirement @ 0x140020758 (NullResourceRequirement.c)
 *     PciEtwLogDevicePciInterruptRequirement @ 0x14002E154 (PciEtwLogDevicePciInterruptRequirement.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1400A7BFC (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  bool v2; // zf
  char v5; // si
  int *v6; // rax
  char v7; // cl
  int v8; // eax
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  int v11; // ecx
  int v12; // ecx
  char v13; // dl
  int *v14; // rax
  int v15; // eax
  int *v16; // rax
  int v17; // eax
  __int128 v19; // [rsp+60h] [rbp-58h] BYREF
  __int64 v20; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp-40h] BYREF
  int v22; // [rsp+80h] [rbp-38h]

  v2 = *(_BYTE *)(a1 + 45) == 1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( v2 && *(_BYTE *)(a1 + 46) == 1 && (*(_BYTE *)(a1 + 47) & 5) != 5 )
  {
    NullResourceRequirement((_WORD *)a2);
    return 0LL;
  }
  v5 = 3;
  if ( *(_BYTE *)(a1 + 53) )
  {
    *(_WORD *)(a2 + 1) = 770;
    *(_BYTE *)a2 = 0;
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = -1;
    v6 = *(int **)(a1 + 216);
    v7 = 0;
    if ( v6 )
    {
      v8 = *v6;
      if ( v8 == 4 || (v7 = 0, v8 == 6) )
      {
        *(_DWORD *)(a2 + 16) = -65536;
        v7 = 4;
        *(_DWORD *)(a2 + 20) = 0;
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_WORD *)(a2 + 4) = 4;
      }
    }
    PciEtwLogDevicePciInterruptRequirement(
      a1,
      1,
      1,
      0,
      -1,
      v7,
      3,
      *(_WORD *)(a2 + 16),
      *(_WORD *)(a2 + 18),
      *(_DWORD *)(a2 + 20),
      *(_QWORD *)(a2 + 24));
  }
  else
  {
    NullResourceRequirement((_WORD *)a2);
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL);
  v10 = (_BYTE *)(v9 + 920);
  if ( !v9 || (*v10 & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 1712) & 0x4000LL) == 0 )
      goto LABEL_18;
    if ( !v9 )
      goto LABEL_17;
  }
  if ( (*v10 & 0x20) == 0 )
  {
LABEL_17:
    if ( (*(_DWORD *)(a1 + 1712) & 0x8000LL) == 0 )
      return 0LL;
  }
LABEL_18:
  if ( !*(_BYTE *)(a1 + 57) )
  {
    if ( *(_BYTE *)(a1 + 61) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v21 + 2, *(unsigned __int8 *)(a1 + 61) + 2, 2u);
      v11 = WORD1(v21) & 0x7FF;
      *(_DWORD *)(a2 + 32) = 3;
      v12 = v11 + 1;
      *(_DWORD *)(a2 + 36) = v12;
      if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x2Fu) )
        *(_DWORD *)(a2 + 36) = v12 & 0xFFFFFFFE;
      *(_WORD *)(a2 + 41) = 258;
      v13 = 3;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v14 = *(int **)(a1 + 216);
      if ( v14 )
      {
        v15 = *v14;
        if ( v15 == 4 || (v13 = 3, v15 == 6) )
        {
          v13 = 7;
          *(_DWORD *)(a2 + 56) = -65536;
          *(_WORD *)(a2 + 44) = 7;
          *(_DWORD *)(a2 + 60) = 0;
          *(_QWORD *)(a2 + 64) = 0LL;
        }
      }
      PciEtwLogDevicePciInterruptRequirement(
        a1,
        3,
        *(_DWORD *)(a2 + 36),
        -2,
        -2,
        v13,
        1,
        *(_WORD *)(a2 + 56),
        *(_WORD *)(a2 + 58),
        *(_DWORD *)(a2 + 60),
        *(_QWORD *)(a2 + 64));
    }
    else if ( *(_BYTE *)(a1 + 60) )
    {
      *(_DWORD *)(a2 + 32) = 2;
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v19 + 2, *(unsigned __int8 *)(a1 + 60) + 2, 2u);
      *(_DWORD *)(a2 + 36) = 1 << ((WORD1(v19) >> 1) & 7);
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v16 = *(int **)(a1 + 216);
      if ( v16 )
      {
        v17 = *v16;
        if ( v17 == 4 || v17 == 6 )
        {
          *(_DWORD *)(a2 + 56) = -65536;
          v5 = 7;
          *(_DWORD *)(a2 + 60) = 0;
          *(_QWORD *)(a2 + 64) = 0LL;
          *(_WORD *)(a2 + 44) = 7;
        }
      }
      PciEtwLogDevicePciInterruptRequirement(
        a1,
        2,
        *(_DWORD *)(a2 + 36),
        -2,
        -2,
        v5,
        1,
        *(_WORD *)(a2 + 56),
        *(_WORD *)(a2 + 58),
        *(_DWORD *)(a2 + 60),
        *(_QWORD *)(a2 + 64));
    }
  }
  return 0LL;
}
