/*
 * XREFs of PciValidateMsiXMemorySpaceStructures @ 0x1400A7BFC
 * Callers:
 *     PciGetInterruptRequirement @ 0x14008474C (PciGetInterruptRequirement.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

bool __fastcall PciValidateMsiXMemorySpaceStructures(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // edi
  unsigned int v4; // r10d
  __int64 v5; // r11
  __int64 v6; // r8
  char v7; // al
  char v8; // al
  unsigned int v9; // esi
  unsigned int v10; // r9d
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // eax
  bool v14; // cf
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 61);
  v16 = 0LL;
  v17 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, v1, 0xCu);
  v3 = BYTE4(v16) & 7;
  v4 = v17 & 7;
  if ( v4 >= 6 )
    return 0;
  if ( v3 >= 6 )
    return 0;
  v5 = 32LL * (BYTE4(v16) & 7);
  v6 = 32LL * (v17 & 7);
  v7 = *(_BYTE *)(v5 + a1 + 761);
  if ( v7 != 3 && v7 != 7 )
    return 0;
  v8 = *(_BYTE *)(v6 + a1 + 761);
  if ( v8 != 3 && v8 != 7 )
    return 0;
  if ( *(char *)(v5 + a1 + 764) >= 0 || *(char *)(v6 + a1 + 764) >= 0 )
    return 0;
  v9 = ((WORD1(v16) & 0x7FF) + 1) & 0xFFFFFFFE;
  if ( (*(_QWORD *)(a1 + 1744) & 0x800000000000LL) == 0 )
    v9 = (WORD1(v16) & 0x7FF) + 1;
  v10 = HIDWORD(v16) & 0xFFFFFFF8;
  v11 = (HIDWORD(v16) & 0xFFFFFFF8) + 16 * v9;
  if ( v11 > *(_DWORD *)(v5 + a1 + 768) )
    return 0;
  v12 = v17 & 0xFFFFFFF8;
  v13 = 8 * (v9 >> 6) + 8;
  if ( (v9 & 0x3F) == 0 )
    v13 = 8 * (v9 >> 6);
  if ( v13 + v12 > *(_DWORD *)(v6 + a1 + 768) )
    return 0;
  if ( v3 != v4 )
    return 1;
  v14 = v12 < v10;
  if ( v12 > v10 )
  {
    if ( v11 - 1 >= v12 )
    {
      v14 = v12 < v10;
      return v14 && v13 + v12 - 1 < v10;
    }
    return 1;
  }
  return v14 && v13 + v12 - 1 < v10;
}
