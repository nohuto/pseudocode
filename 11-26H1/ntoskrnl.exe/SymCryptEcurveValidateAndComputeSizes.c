/*
 * XREFs of SymCryptEcurveValidateAndComputeSizes
 * Callers:
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModulusFromDigits
 */

char __fastcall SymCryptEcurveValidateAndComputeSizes(_DWORD *a1, int *a2)
{
  char v3; // bp
  unsigned int v4; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  int v16; // esi
  int v17; // r8d
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  int v22; // eax
  int v23; // r8d
  unsigned int v24; // edx
  int v25; // r9d
  unsigned int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // r9d

  v3 = 0;
  v4 = a1[3];
  if ( v4 <= 0x80 && a1[4] <= 0x81u )
  {
    v6 = 2;
    if ( a1[5] <= 2u && a1[6] <= 0x100u )
    {
      *a2 = SymCryptDigitsFromBits(8 * v4);
      a2[1] = SymCryptDigitsFromBits(8 * a1[4]);
      v7 = SymCryptDigitsFromBits(8 * a1[5]);
      v8 = *a2;
      a2[2] = v7;
      v9 = SymCryptSizeofModulusFromDigits(v8);
      v10 = a2[1];
      a2[4] = v9;
      v11 = SymCryptSizeofModulusFromDigits(v10);
      v12 = a2[2];
      a2[7] = v11;
      a2[8] = SymCryptSizeofIntFromDigits(v12);
      v13 = (((a1[3] >> 6) & 0x7FFFFF) + ((((8 * (unsigned __int16)a1[3]) & 0x1FFu) + 511) >> 9)) << 6;
      a2[5] = v13;
      switch ( a1[1] )
      {
        case 1:
          a2[10] = 67;
          v6 = 3;
          break;
        case 2:
          a2[10] = 84;
          v6 = 4;
          break;
        case 3:
          a2[10] = 98;
          break;
        default:
          return v3;
      }
      v14 = SymCryptSizeofEcpointEx(v13, v6);
      v15 = a2[8];
      v3 = 1;
      v16 = a2[5];
      v17 = a2[7];
      a2[6] = v14;
      v18 = v15 + 2 * v16 + v17 + a2[4];
      a2[3] = v18 + 672;
      if ( (unsigned int)(a1[1] - 1) <= 1 )
      {
        v14 *= 16;
      }
      v19 = *a2;
      a2[3] = v18 + 672 + v14;
      v20 = (unsigned int)(v19 << 8);
      v21 = (unsigned int)v20 | 0x40;
      if ( v21 <= (v20 | 0xC0) + (unsigned int)(v19 << 6) + v21 + 2LL * (unsigned int)(v19 << 6) )
      {
        LODWORD(v21) = (v20 | 0xC0) + (v19 << 6) + v21 + (v19 << 7);
      }
      v22 = SymCryptSizeofEcpointEx(v16, 4);
      v23 = *a2;
      v24 = v21 + v22 + 8 * v16;
      if ( *a2 <= (unsigned int)a2[1] )
      {
        v23 = a2[1];
      }
      v25 = v23;
      v26 = 16 * v23;
      v27 = v26;
      v28 = (v25 << 8) | 0xC0;
      if ( v26 <= v28 )
      {
        v27 = v28;
      }
      if ( v24 <= v27 )
      {
        v24 = v28;
        if ( v26 > v28 )
        {
          v24 = v26;
        }
      }
      if ( v24 <= ((*a2 << 8) | 0x40u) )
      {
        v24 = (*a2 << 8) | 0x40;
      }
      a2[9] = v24;
    }
  }
  return v3;
}
