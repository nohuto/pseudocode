/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x140085500
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x1400360E0 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x140036170 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x140036200 (ExpressQueryPri.c)
 *     ExpressReadEnabledSvmCapabilities @ 0x1400362CC (ExpressReadEnabledSvmCapabilities.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 *a1, int *a2)
{
  __int64 v4; // rax
  int v5; // ecx
  _WORD *v6; // rdi
  __int64 result; // rax
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // ecx
  char v12; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+31h] [rbp-Fh] BYREF
  char v14; // [rsp+32h] [rbp-Eh] BYREF
  char v15; // [rsp+33h] [rbp-Dh] BYREF
  unsigned __int16 v16; // [rsp+34h] [rbp-Ch] BYREF
  int v17; // [rsp+38h] [rbp-8h] BYREF
  char v18; // [rsp+78h] [rbp+38h] BYREF
  char v19; // [rsp+79h] [rbp+39h] BYREF
  char v20; // [rsp+7Ah] [rbp+3Ah] BYREF
  char v21; // [rsp+7Bh] [rbp+3Bh] BYREF
  char v22; // [rsp+80h] [rbp+40h] BYREF
  char v23; // [rsp+88h] [rbp+48h] BYREF

  v17 = 0;
  v12 = 0;
  v22 = 0;
  v16 = 0;
  v18 = 0;
  v14 = 0;
  v23 = 0;
  v13 = 0;
  v15 = 0;
  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *a1;
  v5 = 0;
  v6 = *(_WORD **)(v4 + 216);
  *a2 = 0;
  if ( v6[137] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v6, &v16, &v18, &v22, &v15);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    v8 = *a2;
    if ( v18 )
      v8 |= 0x400u;
    if ( v22 )
      v8 |= 0x800u;
    v5 = v8 ^ (v8 ^ (v16 << 12)) & 0x1F000;
    *a2 = v5;
  }
  if ( v6[145] )
  {
    *a2 = v5 | 2;
    ExpressQueryPri((__int64)v6, &v18, &v19, &v20, &v21, &v23);
    if ( v23 )
      *a2 |= 0x20000u;
  }
  if ( v6[144] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v6, &v14, &v12, &v13);
    if ( (int)result < 0 )
      goto LABEL_5;
    v9 = *a2;
    if ( v12 )
      v9 |= 0x100u;
    if ( v13 )
      v9 |= 0x200u;
    *a2 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(8 * v14)) & 0xF8;
  }
  ExpressReadEnabledSvmCapabilities((__int64)v6, &v17);
  v10 = v17 & 0x7C0000 | *a2 & 0xFF83FFFF;
  *a2 = v10;
  v11 = v10 ^ (v10 ^ (*(_QWORD *)(*a1 + 1712) >> 38 << 23)) & 0x800000;
  *a2 = v11;
  result = 0LL;
  *((_DWORD *)a1 + 3) = v11;
  *((_BYTE *)a1 + 8) = 1;
  return result;
}
