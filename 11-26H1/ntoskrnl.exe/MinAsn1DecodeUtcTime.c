/*
 * XREFs of MinAsn1DecodeUtcTime
 * Callers:
 *     MinAsn1DecodeTime
 * Callees:
 *     atoi
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1ConvertTime
 *     isdigit
 */

bool __fastcall MinAsn1DecodeUtcTime(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned int v2; // r14d
  char *v4; // rdi
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  char *v8; // rbx
  int v9; // eax
  _DWORD v11[5]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+44h] [rbp-Ch]
  char v13; // [rsp+90h] [rbp+40h] BYREF
  char Str; // [rsp+A0h] [rbp+50h] BYREF
  char v15; // [rsp+A1h] [rbp+51h]
  char v16; // [rsp+A2h] [rbp+52h]
  int v17; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)a1;
  v12 = 0LL;
  v17 = 0;
  v13 = 0;
  if ( v2 < 0xA )
  {
    return 0;
  }
  v4 = *(char **)(a1 + 8);
  v16 = 0;
  Str = *v4;
  v15 = v4[1];
  v5 = atoi(&Str);
  Str = v4[2];
  v15 = v4[3];
  v6 = atoi(&Str);
  Str = v4[4];
  v15 = v4[5];
  v11[1] = v6;
  v11[2] = atoi(&Str);
  Str = v4[6];
  v15 = v4[7];
  v11[3] = atoi(&Str);
  Str = v4[8];
  v15 = v4[9];
  v7 = v2 - 10;
  v11[4] = atoi(&Str);
  v8 = v4 + 10;
  if ( v2 - 10 >= 2 && isdigit((unsigned __int8)*v8) )
  {
    Str = *v8;
    v15 = v4[11];
    LODWORD(v12) = atoi(&Str);
    v8 = v4 + 12;
    v7 = v2 - 12;
  }
  if ( !I_MinAsn1CalculateTimeOffset(v8, v7, 0, &v17, &v13) )
  {
    return 0;
  }
  v9 = v5 + 1900;
  if ( v5 < 50 )
  {
    v9 = v5 + 2000;
  }
  v11[0] = v9;
  return I_MinAsn1ConvertTime((__int16 *)v11, v17, v13, a2);
}
