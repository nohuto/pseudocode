/*
 * XREFs of MinAsn1ExtractValues
 * Callers:
 *     I_MinAsn1ParseSingleAttribute
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     MinAsn1ParseAlgorithmIdentifier
 *     MinAsn1ParseAndDecodeRDNComponent
 *     MinAsn1ParseCertificate
 *     MinAsn1ParseCTL
 *     MinAsn1ParseOIDSequence
 *     MinAsn1ParsePublicKeyInfo
 *     MinAsn1ParseRSAPublicKey
 *     MinAsn1ParseSignedData
 *     MinAsn1ParseSingleExtensionValue
 *     MincryptValidateBasicConstraints
 * Callees:
 *     __security_check_cookie
 *     MinAsn1ExtractContent
 */

__int64 __fastcall MinAsn1ExtractValues(
        _BYTE *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v6; // r10
  unsigned int *v7; // rax
  __int64 v8; // r11
  int v9; // r12d
  int v10; // esi
  _BYTE *v11; // rdi
  unsigned int v12; // r13d
  unsigned int v13; // eax
  char v14; // r9
  unsigned int v15; // r15d
  unsigned int v16; // edx
  int v17; // r14d
  bool v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  _BYTE *v21; // rax
  int v22; // eax
  unsigned int v23; // r8d
  _BYTE *v24; // r9
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // r14d
  int v29; // r14d
  __int64 v30; // rcx
  _BYTE *v31; // rax
  unsigned int v32; // esi
  char v34; // [rsp+20h] [rbp-B9h]
  bool v35; // [rsp+21h] [rbp-B8h]
  unsigned int v36; // [rsp+24h] [rbp-B5h]
  unsigned int v37; // [rsp+28h] [rbp-B1h] BYREF
  __int64 v38; // [rsp+30h] [rbp-A9h]
  int v39; // [rsp+38h] [rbp-A1h]
  unsigned int v40; // [rsp+3Ch] [rbp-9Dh]
  unsigned int *v41; // [rsp+40h] [rbp-99h]
  _BYTE *v42; // [rsp+48h] [rbp-91h] BYREF
  __int64 v43; // [rsp+50h] [rbp-89h]
  _QWORD v44[16]; // [rsp+60h] [rbp-79h]

  v6 = a6;
  v7 = a3;
  v41 = a3;
  v8 = a4;
  v38 = a6;
  v9 = a2;
  v43 = a4;
  v10 = (int)a1;
  v11 = a1;
  if ( a2 < 0x7FFFFFFF )
  {
    v13 = *a3;
    v14 = 0;
    v15 = 0;
    v34 = 0;
    v12 = 0;
    v40 = *a3;
    while ( 1 )
    {
      if ( v12 >= v13 )
      {
        v7 = v41;
        v32 = (_DWORD)v11 - v10;
        goto LABEL_48;
      }
      v16 = *(_DWORD *)(v8 + 16LL * v12 + 4);
      v39 = *(_DWORD *)(v8 + 16LL * v12);
      v17 = (unsigned __int8)v39;
      v36 = v16;
      v18 = (v39 & 0xC0000000) != 0 && v6 && v16 < a5;
      v35 = v18;
      v37 = 0;
      v42 = 0LL;
      if ( (unsigned __int8)v39 == 5 )
      {
        if ( !v15 )
        {
          goto LABEL_45;
        }
        v11 = (_BYTE *)v44[2 * --v15];
        v9 = v44[2 * v15 + 1];
        v14 = BYTE4(v44[2 * v15 + 1]);
LABEL_21:
        v34 = v14;
        goto LABEL_22;
      }
      if ( !v14 )
      {
        if ( v9 )
        {
          v21 = *(_BYTE **)(v8 + 16LL * v12 + 8);
          if ( !v21 )
          {
LABEL_30:
            v22 = MinAsn1ExtractContent(v11, v9, &v37, &v42);
            if ( v22 <= 0 )
            {
              goto LABEL_45;
            }
            v23 = v37;
            v24 = v42;
            v6 = v38;
            v25 = v37 + v22;
            if ( v35 )
            {
              if ( (v39 & 0x40000000) != 0 )
              {
                v26 = 2LL * v36;
                *(_QWORD *)(v38 + 8 * v26 + 8) = v42;
                *(_DWORD *)(v6 + 8 * v26) = v23;
                if ( *v11 == 3 && v23 )
                {
                  *(_QWORD *)(v6 + 16LL * v36 + 8) = v24 + 1;
                  *(_DWORD *)(v6 + 16LL * v36) = v23 - 1;
                }
              }
              else if ( v39 < 0 )
              {
                v27 = 2LL * v36;
                *(_QWORD *)(v38 + 8 * v27 + 8) = v11;
                *(_DWORD *)(v6 + 8 * v27) = v25;
              }
            }
            v28 = v17 - 1;
            if ( v28 && (v29 = v28 - 1) != 0 )
            {
              if ( (unsigned int)(v29 - 1) > 1 || v15 >= 8 )
              {
                goto LABEL_45;
              }
              v30 = 2LL * v15;
              v31 = &v11[v25];
              v11 = v24;
              ++v15;
              LODWORD(v44[v30 + 1]) = v9 - v25;
              v9 = v23;
              v44[v30] = v31;
              BYTE4(v44[v30 + 1]) = 0;
            }
            else
            {
              v11 += v25;
              v9 -= v25;
            }
            v14 = v34;
            v8 = v43;
            goto LABEL_22;
          }
          while ( *v21 )
          {
            if ( *v21 == *v11 )
            {
              goto LABEL_30;
            }
            ++v21;
          }
          if ( (((unsigned __int8)v39 - 2) & 0xFFFFFFFD) != 0 )
          {
LABEL_45:
            v7 = v41;
            goto LABEL_46;
          }
        }
        else if ( (((unsigned __int8)v39 - 2) & 0xFFFFFFFD) != 0 )
        {
          goto LABEL_45;
        }
      }
      if ( v18 )
      {
        v19 = 2LL * v16;
        *(_QWORD *)(v6 + 8 * v19 + 8) = 0LL;
        *(_DWORD *)(v6 + 8 * v19) = 0;
      }
      if ( (unsigned int)(v17 - 3) <= 1 )
      {
        if ( v15 >= 8 )
        {
          goto LABEL_45;
        }
        v20 = 2LL * v15++;
        BYTE4(v44[v20 + 1]) = v14;
        v14 = 1;
        v44[v20] = v11;
        LODWORD(v44[v20 + 1]) = v9;
        goto LABEL_21;
      }
LABEL_22:
      v13 = v40;
      ++v12;
    }
  }
  v12 = 0;
LABEL_46:
  v32 = v10 - (_DWORD)v11 - 1;
LABEL_48:
  *v7 = v12;
  return v32;
}
