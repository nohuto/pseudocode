/*
 * XREFs of Normalization__IsNormalized
 * Callers:
 *     RtlIsNormalizedString
 * Callees:
 *     CanComposeHangul
 *     Normalization__CanCombinableCharactersCombine
 *     Normalization__CanCombineWithStartBase
 *     Normalization__CanCombineWithStartFirstPair
 *     Normalization__GetLastChar
 */

__int64 __fastcall Normalization__IsNormalized(__int64 a1, unsigned __int16 *a2, int a3, _BYTE *a4)
{
  int v4; // r15d
  unsigned __int16 *v5; // r12
  int v8; // ebx
  __int64 v9; // r9
  unsigned __int8 v10; // dl
  int v11; // ecx
  int v12; // edx
  unsigned __int8 v13; // r13
  unsigned __int8 v14; // r14
  unsigned __int8 v15; // si
  unsigned __int8 v16; // r15
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // si
  int v19; // r15d
  int CanCombineWithStartFirstPair; // eax
  int v21; // eax
  int CanCombineWithStartBase; // eax
  unsigned __int8 v23; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v24; // [rsp+31h] [rbp-1Fh]
  unsigned __int8 v25; // [rsp+32h] [rbp-1Eh]
  int v26; // [rsp+34h] [rbp-1Ch] BYREF
  int v27; // [rsp+38h] [rbp-18h] BYREF
  int v28; // [rsp+3Ch] [rbp-14h]
  int v29; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 *v30; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int8 v31; // [rsp+98h] [rbp+48h] BYREF
  int v32; // [rsp+A0h] [rbp+50h]
  _BYTE *v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  v32 = a3;
  v4 = a3;
  v5 = a2;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v26 = 0;
  v23 = 0;
  v31 = 0;
  v25 = 0;
  v30 = a2 - 1;
  v28 = 0;
  v27 = 0;
  v29 = 0;
  v24 = 0;
LABEL_4:
  if ( v4 <= 0 )
  {
    goto LABEL_96;
  }
  v8 = *v5;
  if ( v8 < *(_DWORD *)(a1 + 28) )
  {
    goto LABEL_93;
  }
  v9 = *(_QWORD *)(a1 + 32);
  v10 = *(_BYTE *)(v9 + ((unsigned __int64)*v5 >> 7));
  if ( !v10 || v10 == 0xFB && *(_BYTE *)(a1 + 113) )
  {
    goto LABEL_93;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      switch ( v10 )
      {
        case 0u:
          goto LABEL_91;
        case 0xFBu:
          goto LABEL_90;
        case 0xFCu:
          return 3221227287LL;
        case 0xFDu:
          goto LABEL_31;
      }
      if ( v10 != 254 )
      {
        break;
      }
      if ( v4 <= 1 )
      {
        return 3221227287LL;
      }
      v11 = *++v5;
      if ( (unsigned __int16)(v11 + 9216) > 0x3FFu )
      {
        return 3221227287LL;
      }
      v8 = v11 - 56613888 + (v8 << 10);
      v32 = --v4;
      v10 = *(_BYTE *)(v9 + ((__int64)v8 >> 7));
    }
    if ( v10 != 255 )
    {
      break;
    }
    if ( v8 < 44032 )
    {
      if ( v4 > 1 && CanComposeHangul(v8, v5[1]) )
      {
        goto LABEL_31;
      }
      if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) == 0 && (unsigned int)(v8 - 4447) <= 1 )
      {
        goto LABEL_19;
      }
LABEL_24:
      v10 = 0;
    }
    else
    {
      if ( v8 < 55204 )
      {
        if ( *(_BYTE *)(a1 + 112) == 1 || v4 > 1 && CanComposeHangul(v8, v5[1]) )
        {
          goto LABEL_31;
        }
LABEL_91:
        v31 = 0;
        v23 = 0;
LABEL_92:
        v26 = v8;
        v30 = v5;
LABEL_93:
        ++v5;
        v32 = --v4;
        goto LABEL_4;
      }
      if ( (unsigned int)(v8 - 55216) <= 0x16 || (unsigned int)(v8 - 55243) <= 0x30 )
      {
        goto LABEL_24;
      }
LABEL_19:
      v10 = -5;
    }
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + ((unsigned __int64)v10 << 7) + (v8 & 0x7F) - 128);
  if ( !(_BYTE)v12 )
  {
    goto LABEL_91;
  }
  v13 = v12 & 0xC0;
  v14 = v12 & 0x3F;
  if ( (v12 & 0x3F) != 0 && v14 != 63 )
  {
LABEL_41:
    if ( (v12 & 0x80) == 0 )
    {
      v27 = 0;
LABEL_89:
      v28 = v8;
      v25 = v14;
      v24 = v13;
      goto LABEL_64;
    }
    Normalization__GetLastChar(a1, (__int64)v5, &v30, &v26, &v23, &v31);
    v15 = v23;
    if ( !v23 || v23 == 63 )
    {
      v28 = v26;
      v25 = v23;
      v24 = v31;
      if ( ((v31 - 64) & 0xBF) == 0
        && v13 == 0xC0
        && (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v26, v8) )
      {
        goto LABEL_31;
      }
      goto LABEL_64;
    }
    v16 = v31;
    if ( (v31 & 0xBF) != 0 )
    {
      if ( v23 > v14 )
      {
        goto LABEL_31;
      }
      if ( v13 != 0xC0 || v23 == v14 )
      {
        goto LABEL_63;
      }
      v17 = v24;
      v18 = v25;
      if ( (((v25 | v24) - 64) & 0xBF) != 0 && (v24 != 64 || v25 && v25 != 63) )
      {
        v19 = v28;
      }
      else
      {
        v19 = v28;
        if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v28, v8) )
        {
          goto LABEL_31;
        }
        v17 = v24;
      }
      if ( v14 >= v18 || (v17 & 0xBF) != 0 || (unsigned __int8)(v18 - 1) > 0x3Du )
      {
LABEL_63:
        v4 = v32;
LABEL_64:
        v23 = v14;
        v31 = v13;
        goto LABEL_92;
      }
      if ( v18 == *(_BYTE *)(a1 + 116) )
      {
        if ( v14 >= *(_BYTE *)(a1 + 114) )
        {
          if ( v14 != *(_BYTE *)(a1 + 115) )
          {
            goto LABEL_63;
          }
          goto LABEL_61;
        }
      }
      else if ( v18 == *(_BYTE *)(a1 + 118) && v14 == *(_BYTE *)(a1 + 117) )
      {
LABEL_61:
        CanCombineWithStartFirstPair = Normalization__CanCombineWithStartFirstPair(a1, &v29, &v27, v19, v8);
        goto LABEL_62;
      }
      CanCombineWithStartFirstPair = Normalization__CanCombineWithStartBase(a1, &v27, v19, v8);
LABEL_62:
      if ( CanCombineWithStartFirstPair )
      {
        goto LABEL_31;
      }
      goto LABEL_63;
    }
    v21 = v26;
    v28 = v26;
    v27 = 0;
    v29 = 0;
    if ( v13 != 0xC0 )
    {
      goto LABEL_81;
    }
    if ( v31 == 64 )
    {
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v26, v8) )
      {
        goto LABEL_31;
      }
      v21 = v28;
    }
    if ( v15 <= v14 )
    {
      goto LABEL_81;
    }
    if ( v15 == *(_BYTE *)(a1 + 116) )
    {
      if ( v14 >= *(_BYTE *)(a1 + 114) )
      {
        if ( v14 == *(_BYTE *)(a1 + 115) )
        {
LABEL_76:
          CanCombineWithStartBase = Normalization__CanCombineWithStartFirstPair(a1, &v29, &v27, v21, v8);
          goto LABEL_80;
        }
LABEL_81:
        v25 = v15;
        v24 = v16;
        goto LABEL_63;
      }
    }
    else if ( v15 == *(_BYTE *)(a1 + 118) && v14 == *(_BYTE *)(a1 + 117) )
    {
      goto LABEL_76;
    }
    CanCombineWithStartBase = Normalization__CanCombineWithStartBase(a1, &v27, v21, v8);
LABEL_80:
    if ( CanCombineWithStartBase )
    {
      goto LABEL_31;
    }
    goto LABEL_81;
  }
  switch ( v12 )
  {
    case 64:
      goto LABEL_89;
    case 127:
LABEL_90:
      if ( *(_BYTE *)(a1 + 113) )
      {
        goto LABEL_91;
      }
      return 3221227287LL;
    case 128:
      goto LABEL_89;
    case 191:
LABEL_31:
      *v33 = 0;
      return 0LL;
    case 192:
      Normalization__GetLastChar(a1, (__int64)v5, &v30, &v26, &v23, &v31);
      if ( (v23 | v31) == 0x80 && (unsigned int)Normalization__CanCombinableCharactersCombine(a1, v26, v8) )
      {
        goto LABEL_31;
      }
      goto LABEL_89;
  }
  if ( v12 != 255 )
  {
    goto LABEL_41;
  }
  if ( v8 || v4 > 1 )
  {
    return 3221227287LL;
  }
LABEL_96:
  *v33 = 1;
  return 0LL;
}
