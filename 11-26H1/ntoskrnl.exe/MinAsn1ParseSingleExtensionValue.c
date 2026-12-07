/*
 * XREFs of MinAsn1ParseSingleExtensionValue
 * Callers:
 *     I_MinCryptGetCertificateEKUs
 *     MinCryptParseRevocationList
 *     MincryptValidateBasicConstraints
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseSingleExtensionValue(unsigned int *a1, __int64 a2, char *a3, _OWORD *a4)
{
  int v4; // r10d
  __int64 result; // rax
  char v6; // r15
  char *v7; // rsi
  unsigned int *v8; // rdi
  _BYTE *v9; // r12
  _BYTE *v10; // rbx
  unsigned int v11; // r14d
  int v12; // ecx
  _BYTE *v13; // rcx
  size_t v14; // r13
  __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  _BYTE *v18; // [rsp+38h] [rbp-61h] BYREF
  unsigned int *v19; // [rsp+40h] [rbp-59h]
  char *v20; // [rsp+48h] [rbp-51h]
  _OWORD *v21; // [rsp+50h] [rbp-49h]
  _BYTE v22[16]; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-29h]
  void *Buf2[3]; // [rsp+88h] [rbp-11h]
  __int128 v26; // [rsp+A0h] [rbp+7h]

  v4 = *(_DWORD *)a2;
  result = 0LL;
  v6 = 0;
  v21 = a4;
  v20 = a3;
  v7 = a3;
  v19 = a1;
  v8 = a1;
  v18 = 0LL;
  v17 = 0;
  if ( v4 )
  {
    v9 = *(_BYTE **)(a2 + 8);
    if ( (int)MinAsn1ExtractContent(v9, v4, &v17, &v18) <= 0 )
    {
      result = 0xFFFFFFFFLL;
      goto LABEL_23;
    }
    v10 = v18;
    v11 = v17;
LABEL_5:
    if ( !v11 )
    {
      result = (unsigned int)((_DWORD)v10 - (_DWORD)v9);
      goto LABEL_22;
    }
    v17 = 4;
    v12 = MinAsn1ExtractValues(v10, v11, &v17, (__int64)&qword_140010910, 5u, (__int64)v22);
    if ( v12 > 0 )
    {
      if ( v6 )
      {
        goto LABEL_17;
      }
      v13 = (_BYTE *)*((_QWORD *)v8 + 1);
      v14 = *v8;
      v15 = 0LL;
      v18 = v13;
      while ( 1 )
      {
        if ( (_DWORD)v15 )
        {
          v8 = v19;
          goto LABEL_17;
        }
        v16 = 80 * v15;
        if ( (_DWORD)v14 == LODWORD(Buf2[10 * v15]) )
        {
          if ( !memcmp(v13, Buf2[10 * v15], v14) )
          {
            v8 = v19;
            if ( &v22[v16] )
            {
              v6 = 1;
              *v21 = v26;
            }
LABEL_17:
            v10 += v23;
            v11 -= v23;
            goto LABEL_5;
          }
          v13 = v18;
        }
        v15 = 1LL;
      }
    }
    if ( !v12 )
    {
      v12 = -1;
    }
    result = (unsigned int)(v12 + (_DWORD)v9 - (_DWORD)v10);
LABEL_22:
    v7 = v20;
  }
LABEL_23:
  *v7 = v6;
  return result;
}
