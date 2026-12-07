/*
 * XREFs of I_MinAsn1ParseSingleAttribute
 * Callers:
 *     I_MinCryptGetPlatformManifestBinaryIDAttribute
 *     I_MinCryptGetSigningTime
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     I_MinCryptVerifyHashSignerAuthenticatedAttributes
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

char __fastcall I_MinAsn1ParseSingleAttribute(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v4; // eax
  __int64 v5; // r14
  _BYTE *v6; // rbx
  char v7; // r13
  _BYTE *v8; // rdi
  char v9; // si
  unsigned int i; // r12d
  int v11; // eax
  _BYTE *v12; // r9
  unsigned int v13; // ecx
  __int64 v14; // r14
  int v15; // ebx
  unsigned int v17; // [rsp+30h] [rbp-61h] BYREF
  _BYTE *v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-51h]
  _OWORD *v20; // [rsp+48h] [rbp-49h]
  _BYTE v21[16]; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-31h]
  void *Buf2[3]; // [rsp+78h] [rbp-19h]
  __int128 v25; // [rsp+90h] [rbp-1h]

  v4 = *(_DWORD *)a2;
  v5 = a1;
  v20 = a4;
  v19 = a1;
  v18 = 0LL;
  v17 = 0;
  if ( !v4 )
  {
    return 0;
  }
  v6 = *(_BYTE **)(a2 + 8);
  v7 = 0;
  if ( (int)MinAsn1ExtractContent(v6, v4, &v17, &v18) <= 0 )
  {
    return 0;
  }
  v8 = v18;
  v9 = 1;
  for ( i = v17; ; i -= v22 )
  {
    if ( !i )
    {
      v15 = (_DWORD)v8 - (_DWORD)v6;
      goto LABEL_23;
    }
    v17 = 4;
    v11 = MinAsn1ExtractValues(v8, i, &v17, (__int64)&qword_140010F20, 5u, (__int64)v21);
    if ( v11 <= 0 )
    {
      break;
    }
    if ( !v7 )
    {
      v12 = *(_BYTE **)(v5 + 8);
      v13 = *(_DWORD *)v5;
      v14 = 0LL;
      v18 = v12;
      v17 = v13;
      while ( !(_DWORD)v14 )
      {
        if ( v13 == LODWORD(Buf2[10 * v14]) )
        {
          if ( !memcmp(v12, Buf2[10 * v14], v13) )
          {
            if ( &v21[80 * v14] )
            {
              if ( v20 )
              {
                *v20 = v25;
              }
              v7 = 1;
            }
            break;
          }
          v13 = v17;
          v12 = v18;
        }
        v14 = 1LL;
      }
      v5 = v19;
    }
    v8 += v22;
  }
  if ( !v11 )
  {
    v11 = -1;
  }
  v15 = v11 + (_DWORD)v6 - (_DWORD)v8;
LABEL_23:
  if ( !v7 || v15 < 0 )
  {
    return 0;
  }
  return v9;
}
