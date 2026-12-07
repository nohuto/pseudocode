/*
 * XREFs of MincryptValidateBasicConstraints
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     MinAsn1DecodeInteger
 *     MinAsn1ExtractValues
 *     MinAsn1ParseSingleExtensionValue
 */

__int64 __fastcall MincryptValidateBasicConstraints(_DWORD *a1, int a2, char a3, _DWORD *a4)
{
  __int64 result; // rax
  char v8[8]; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  __int128 v10; // [rsp+40h] [rbp-9h] BYREF
  int v11; // [rsp+50h] [rbp+7h] BYREF
  __int128 v12; // [rsp+58h] [rbp+Fh]
  __int128 v13; // [rsp+68h] [rbp+1Fh]
  char *v14; // [rsp+78h] [rbp+2Fh]

  v11 = 0;
  result = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    v8[0] = 0;
    if ( !*a1 )
    {
      goto LABEL_14;
    }
    if ( (int)MinAsn1ParseSingleExtensionValue((unsigned int *)&qword_140BE5DE8, (__int64)a1, v8, &v10) <= 0 )
    {
      goto LABEL_16;
    }
    if ( v8[0] )
    {
      LODWORD(v9) = 3;
      if ( (int)MinAsn1ExtractValues(
                  *((_BYTE **)&v10 + 1),
                  v10,
                  (unsigned int *)&v9,
                  (__int64)&qword_140010CD0,
                  3u,
                  (__int64)&v11) > 0
        && v11 > 0
        && DWORD2(v12)
        && *(_BYTE *)v13 )
      {
        if ( DWORD2(v13) )
        {
          v8[0] = 0;
          v9 = 0LL;
          if ( (int)MinAsn1DecodeInteger(v14, DWORD2(v13), (__int64 *)&v9, v8) <= 0
            || v8[0]
            || (unsigned int)(a2 - 1) > v9 )
          {
            *a4 |= 0x8000000u;
            return 3221226536LL;
          }
        }
        return 0LL;
      }
    }
    else
    {
LABEL_14:
      if ( a3 )
      {
        return 0LL;
      }
    }
LABEL_16:
    *a4 |= 0x20000000u;
    return 3221226536LL;
  }
  return result;
}
