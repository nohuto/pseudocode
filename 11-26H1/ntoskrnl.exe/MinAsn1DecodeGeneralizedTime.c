/*
 * XREFs of MinAsn1DecodeGeneralizedTime
 * Callers:
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     MinAsn1DecodeTime
 * Callees:
 *     __security_check_cookie
 *     atoi
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1ConvertTime
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 *     isdigit
 */

bool __fastcall MinAsn1DecodeGeneralizedTime(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned int v2; // esi
  char *v4; // rbx
  char *v5; // rdi
  unsigned int v6; // ebx
  int i; // esi
  int v8; // ecx
  char v9; // al
  int v10; // eax
  unsigned int v11; // ebx
  char v13[4]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-3Ch] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  int v16[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  char Str; // [rsp+60h] [rbp-10h] BYREF
  char v20; // [rsp+61h] [rbp-Fh]
  char v21; // [rsp+62h] [rbp-Eh]
  char v22; // [rsp+63h] [rbp-Dh]
  char v23; // [rsp+64h] [rbp-Ch]

  v2 = *(_DWORD *)a1;
  v17 = 0LL;
  v18 = 0;
  v15 = 0;
  v13[0] = 0;
  v14 = 0;
  if ( v2 < 0xA )
  {
    return 0;
  }
  v4 = *(char **)(a1 + 8);
  v23 = 0;
  Str = *v4;
  v20 = v4[1];
  v21 = v4[2];
  v22 = v4[3];
  v16[0] = atoi(&Str);
  v21 = 0;
  Str = v4[4];
  v20 = v4[5];
  v16[1] = atoi(&Str);
  Str = v4[6];
  v20 = v4[7];
  v16[2] = atoi(&Str);
  Str = v4[8];
  v20 = v4[9];
  v5 = v4 + 10;
  v16[3] = atoi(&Str);
  v6 = v2 - 10;
  for ( i = 0; i < 3; ++i )
  {
    if ( !v6 )
    {
      return 0;
    }
    v8 = (unsigned __int8)*v5;
    if ( (((_BYTE)v8 - 44) & 0xFD) == 0 )
    {
      v11 = v6 - 1;
      if ( !I_MinAsn1DecodeGeneralizedTimeFraction(i, (__int64)(v5 + 1), v11, v16, &v14) )
      {
        return 0;
      }
      v5 += v14 + 1;
      v6 = v11 - v14;
      return I_MinAsn1CalculateTimeOffset(v5, v6, 1, &v15, v13) && I_MinAsn1ConvertTime((__int16 *)v16, v15, v13[0], a2);
    }
    if ( i >= 2 || !isdigit(v8) )
    {
      return I_MinAsn1CalculateTimeOffset(v5, v6, 1, &v15, v13) && I_MinAsn1ConvertTime((__int16 *)v16, v15, v13[0], a2);
    }
    if ( v6 < 2 )
    {
      return 0;
    }
    Str = *v5;
    v6 -= 2;
    v9 = v5[1];
    v5 += 2;
    v20 = v9;
    v10 = atoi(&Str);
    if ( i )
    {
      HIDWORD(v17) = v10;
    }
    else
    {
      LODWORD(v17) = v10;
    }
  }
  return I_MinAsn1CalculateTimeOffset(v5, v6, 1, &v15, v13) && I_MinAsn1ConvertTime((__int16 *)v16, v15, v13[0], a2);
}
