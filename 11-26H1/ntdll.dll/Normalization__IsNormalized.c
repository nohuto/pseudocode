/*
 * XREFs of Normalization__IsNormalized
 * Callers:
 *     RtlIsNormalizedString
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     CanComposeHangul
 *     Normalization__CanCombinableCharactersCombine
 *     Normalization__CanCombineWithStartFirstPair
 *     Normalization__GetFirstDecomposedCharPlane0
 *     Normalization__GetSecondDecomposedCharPlane0
 */

__int64 __fastcall Normalization__IsNormalized(__int64 a1, unsigned __int16 *a2, int a3, _BYTE *a4)
{
  unsigned __int16 *v4; // r13
  int v6; // r10d
  unsigned __int16 *v7; // r9
  int v8; // r15d
  unsigned __int8 v9; // di
  unsigned __int8 v10; // r14
  unsigned __int64 v11; // rsi
  __int64 v12; // r11
  unsigned __int8 v13; // dl
  int v14; // edx
  unsigned __int8 v15; // r12
  unsigned __int16 *v17; // rcx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // r8
  int v22; // edi
  int v23; // edx
  char v24; // r14
  int v25; // eax
  int v26; // eax
  int CanCombineWithStartFirstPair; // eax
  unsigned __int16 *v28; // rcx
  unsigned __int16 v29; // dx
  __int64 v30; // rax
  int CanCombinableCharactersCombine; // eax
  int SecondDecomposedCharPlane0; // eax
  int v33; // eax
  char v34; // r14
  unsigned __int8 v35; // [rsp+30h] [rbp-10h]
  unsigned __int8 v36; // [rsp+31h] [rbp-Fh]
  int FirstDecomposedCharPlane0; // [rsp+34h] [rbp-Ch] BYREF
  int v38; // [rsp+38h] [rbp-8h] BYREF
  int v39; // [rsp+3Ch] [rbp-4h]
  unsigned __int8 v40; // [rsp+88h] [rbp+48h]
  int v41; // [rsp+90h] [rbp+50h]

  v41 = a3;
  v4 = a2;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = 0;
  v7 = a2 - 1;
  v8 = 0;
  FirstDecomposedCharPlane0 = 0;
  v9 = 0;
  v39 = 0;
  v10 = 0;
  v38 = 0;
  v36 = 0;
  v35 = 0;
  while ( 1 )
  {
    if ( a3 <= 0 )
    {
      goto LABEL_22;
    }
    v11 = *v4;
    if ( (int)v11 >= *(_DWORD *)(a1 + 28) )
    {
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *(_BYTE *)(v12 + (v11 >> 7));
      if ( v13 )
      {
        if ( v13 != 0xFB || !*(_BYTE *)(a1 + 113) )
        {
          break;
        }
      }
    }
LABEL_5:
    ++v4;
    v41 = --a3;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        switch ( v13 )
        {
          case 0u:
            goto LABEL_69;
          case 0xFBu:
            goto LABEL_125;
          case 0xFCu:
            return 3221227287LL;
          case 0xFDu:
            goto LABEL_30;
        }
        if ( v13 != 254 )
        {
          break;
        }
        if ( a3 <= 1 )
        {
          return 3221227287LL;
        }
        if ( (unsigned __int16)(*++v4 + 9216) > 0x3FFu )
        {
          return 3221227287LL;
        }
        --a3;
        LODWORD(v11) = *v4 - 56613888 + ((_DWORD)v11 << 10);
        v41 = a3;
        v13 = *(_BYTE *)(v12 + ((__int64)(int)v11 >> 7));
      }
      if ( v13 != 255 )
      {
        v14 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + ((unsigned __int64)v13 << 7) + (v11 & 0x7F) - 128);
        if ( !(_BYTE)v14 )
        {
          goto LABEL_69;
        }
        v40 = v14 & 0xC0;
        v15 = v14 & 0x3F;
        if ( (v14 & 0x3F) != 0 && v15 != 63 )
        {
LABEL_32:
          if ( (v14 & 0x80) == 0 )
          {
            FirstDecomposedCharPlane0 = 0;
            goto LABEL_19;
          }
          v17 = v4 - 1;
          if ( v7 != v4 - 1 )
          {
            v18 = *v17;
            if ( *v17 >= 0xD800u && v18 <= 0xDFFFu )
            {
              v17 = v4 - 2;
              if ( v7 == v4 - 2 )
              {
                goto LABEL_43;
              }
              v18 = *v17;
            }
            v8 = v18;
            if ( (unsigned __int16)(v18 + 10240) <= 0x7FFu )
            {
              v8 = (*(v17 - 1) << 10) + v18 - 56613888;
            }
            v19 = (__int64)v8 >> 7;
            if ( *(_BYTE *)(v12 + v19) )
            {
              v24 = *(_BYTE *)(*(_QWORD *)(a1 + 40)
                             + ((unsigned __int64)*(unsigned __int8 *)(v12 + v19) << 7)
                             + (v8 & 0x7F)
                             - 128);
              v9 = v24 & 0x3F;
              v10 = v24 & 0xC0;
            }
            else
            {
              v10 = 0;
              v9 = 0;
            }
          }
LABEL_43:
          if ( !v9 || v9 == 63 )
          {
            v36 = v10;
            v39 = v8;
            v35 = v9;
            if ( ((v10 - 64) & 0xBF) == 0 )
            {
              v10 = v14 & 0xC0;
              if ( v40 != 0xC0 )
              {
                goto LABEL_20;
              }
              v23 = v8;
              goto LABEL_88;
            }
LABEL_84:
            v10 = v40;
            goto LABEL_20;
          }
          if ( (v10 & 0xBF) != 0 )
          {
            if ( v9 > v15 )
            {
              goto LABEL_30;
            }
            v10 = v14 & 0xC0;
            if ( v40 != 0xC0 || v9 == v15 )
            {
              goto LABEL_20;
            }
            v20 = v36;
            v21 = v35;
            if ( (((v35 | v36) - 64) & 0xBF) == 0 || v36 == 64 && (!v35 || v35 == 63) )
            {
              v22 = v39;
              if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v39, v11) )
              {
                goto LABEL_30;
              }
              v6 = FirstDecomposedCharPlane0;
              v21 = v35;
              v20 = v36;
            }
            else
            {
              v22 = v39;
            }
            if ( v15 >= v21 || (v20 & 0xBF) != 0 || (unsigned __int8)(v21 - 1) > 0x3Du )
            {
              goto LABEL_20;
            }
            if ( v21 == *(_BYTE *)(a1 + 116) )
            {
              if ( v15 >= *(_BYTE *)(a1 + 114) )
              {
                if ( v15 != *(_BYTE *)(a1 + 115) )
                {
                  goto LABEL_20;
                }
                CanCombinableCharactersCombine = v38;
                if ( !v38 )
                {
                  if ( !v6 )
                  {
                    FirstDecomposedCharPlane0 = Normalization__GetFirstDecomposedCharPlane0(a1, v22);
                  }
                  SecondDecomposedCharPlane0 = Normalization__GetSecondDecomposedCharPlane0(a1, v22);
                  CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(
                                                     a1,
                                                     FirstDecomposedCharPlane0,
                                                     SecondDecomposedCharPlane0);
                  v38 = CanCombinableCharactersCombine;
                }
                v23 = CanCombinableCharactersCombine;
                goto LABEL_88;
              }
            }
            else if ( v21 == *(_BYTE *)(a1 + 118) && v15 == *(_BYTE *)(a1 + 117) )
            {
              CanCombineWithStartFirstPair = Normalization__CanCombineWithStartFirstPair(
                                               a1,
                                               &v38,
                                               &FirstDecomposedCharPlane0,
                                               v22,
                                               v11);
LABEL_89:
              if ( CanCombineWithStartFirstPair )
              {
                goto LABEL_30;
              }
              goto LABEL_20;
            }
            if ( !v6 )
            {
              v6 = Normalization__GetFirstDecomposedCharPlane0(a1, v22);
              FirstDecomposedCharPlane0 = v6;
            }
            v23 = v6;
LABEL_88:
            CanCombineWithStartFirstPair = Normalization__CanCombinableCharactersCombine(a1, v23, v11);
            goto LABEL_89;
          }
          FirstDecomposedCharPlane0 = 0;
          v38 = 0;
          if ( v40 == 0xC0 )
          {
            if ( v10 == 64 && (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v8, v11) )
            {
              goto LABEL_30;
            }
            if ( v9 > v15 )
            {
              if ( v9 != *(_BYTE *)(a1 + 116) )
              {
                if ( v9 == *(_BYTE *)(a1 + 118) && v15 == *(_BYTE *)(a1 + 117) )
                {
                  v26 = Normalization__CanCombineWithStartFirstPair(a1, &v38, &FirstDecomposedCharPlane0, v8, v11);
LABEL_82:
                  if ( v26 )
                  {
                    goto LABEL_30;
                  }
                  goto LABEL_83;
                }
                goto LABEL_80;
              }
              if ( v15 < *(_BYTE *)(a1 + 114) )
              {
LABEL_80:
                v25 = Normalization__GetFirstDecomposedCharPlane0(a1, v8);
                FirstDecomposedCharPlane0 = v25;
LABEL_81:
                v26 = Normalization__CanCombinableCharactersCombine(a1, v25, v11);
                goto LABEL_82;
              }
              if ( v15 == *(_BYTE *)(a1 + 115) )
              {
                FirstDecomposedCharPlane0 = Normalization__GetFirstDecomposedCharPlane0(a1, v8);
                v33 = Normalization__GetSecondDecomposedCharPlane0(a1, v8);
                v25 = Normalization__CanCombinableCharactersCombine(a1, FirstDecomposedCharPlane0, v33);
                v38 = v25;
                goto LABEL_81;
              }
            }
          }
LABEL_83:
          v39 = v8;
          v35 = v9;
          v36 = v10;
          goto LABEL_84;
        }
        switch ( v14 )
        {
          case 64:
LABEL_19:
            v10 = v40;
            v36 = v40;
            v39 = v11;
            v35 = v15;
LABEL_20:
            v6 = FirstDecomposedCharPlane0;
            v9 = v15;
            a3 = v41;
LABEL_21:
            v8 = v11;
            v7 = v4;
            goto LABEL_5;
          case 127:
LABEL_125:
            if ( *(_BYTE *)(a1 + 113) )
            {
LABEL_69:
              v9 = 0;
              v10 = 0;
              goto LABEL_21;
            }
            return 3221227287LL;
          case 128:
            goto LABEL_19;
          case 191:
            goto LABEL_30;
        }
        if ( v14 != 192 )
        {
          if ( v14 != 255 )
          {
            goto LABEL_32;
          }
          if ( !(_DWORD)v11 && a3 <= 1 )
          {
LABEL_22:
            *a4 = 1;
            return 0LL;
          }
          return 3221227287LL;
        }
        v28 = v4 - 1;
        if ( v7 != v4 - 1 )
        {
          v29 = *v28;
          if ( (unsigned __int16)(*v28 + 10240) <= 0x7FFu )
          {
            v28 = v4 - 2;
            if ( v7 == v4 - 2 )
            {
              goto LABEL_99;
            }
            v29 = *v28;
          }
          v8 = v29;
          if ( (unsigned __int16)(v29 + 10240) <= 0x7FFu )
          {
            v8 = (*(v28 - 1) << 10) + v29 - 56613888;
          }
          v30 = (__int64)v8 >> 7;
          if ( *(_BYTE *)(v12 + v30) )
          {
            v34 = *(_BYTE *)(*(_QWORD *)(a1 + 40)
                           + ((unsigned __int64)*(unsigned __int8 *)(v12 + v30) << 7)
                           + (v8 & 0x7F)
                           - 128);
            v9 = v34 & 0x3F;
            v10 = v34 & 0xC0;
          }
          else
          {
            v10 = 0;
            v9 = 0;
          }
        }
LABEL_99:
        if ( (v9 | v10) == 0x80 && (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v8, v11) )
        {
          goto LABEL_30;
        }
        goto LABEL_19;
      }
      if ( (int)v11 >= 44032 )
      {
        break;
      }
      if ( a3 > 1 )
      {
        if ( CanComposeHangul(v11, v4[1]) )
        {
          goto LABEL_30;
        }
        a3 = v41;
      }
      if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(v11 - 4447) > 1 )
      {
        goto LABEL_107;
      }
LABEL_28:
      v13 = -5;
    }
    if ( (int)v11 < 55204 )
    {
      break;
    }
    if ( (unsigned int)(v11 - 55216) > 0x16 && (unsigned int)(v11 - 55243) > 0x30 )
    {
      goto LABEL_28;
    }
LABEL_107:
    v13 = 0;
  }
  if ( *(_BYTE *)(a1 + 112) != 1 )
  {
    if ( a3 <= 1 )
    {
      goto LABEL_69;
    }
    if ( !CanComposeHangul(v11, v4[1]) )
    {
      a3 = v41;
      goto LABEL_69;
    }
  }
LABEL_30:
  *a4 = 0;
  return 0LL;
}
