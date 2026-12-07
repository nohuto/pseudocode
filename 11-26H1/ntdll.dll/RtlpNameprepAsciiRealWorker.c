/*
 * XREFs of RtlpNameprepAsciiRealWorker
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIdnToAscii
 *     RtlpNameprepAsciiWorker
 * Callees:
 *     FindEmailAt
 *     memmove
 *     punycode_encode
 *     RtlNormalizeString
 */

int __fastcall RtlpNameprepAsciiRealWorker(
        int a1,
        const WCHAR *a2,
        int a3,
        void *a4,
        int *a5,
        char a6,
        WCHAR *DestinationString,
        __int64 a8,
        wchar_t *Src)
{
  signed int v9; // ebp
  char v11; // r15
  int v12; // edx
  int v13; // esi
  bool v14; // dl
  int v15; // r10d
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  int result; // eax
  __int64 v19; // rbx
  __int64 v20; // r13
  const WCHAR *v21; // rdi
  unsigned int v22; // eax
  unsigned __int16 *v23; // r11
  bool v24; // r9
  const WCHAR *v25; // r8
  int v26; // edx
  __int64 v27; // rdx
  LONG v28; // ebx
  wchar_t *v29; // rsi
  LONG v30; // eax
  WCHAR *v31; // r9
  LONG v32; // edi
  bool v33; // zf
  wchar_t v34; // ax
  LONG v35; // edi
  int EmailAt; // eax
  bool v37; // zf
  WCHAR v38; // ax
  bool v39; // cc
  __int64 v40; // rax
  LONG DestinationStringLength; // [rsp+30h] [rbp-48h] BYREF
  LONG v42; // [rsp+34h] [rbp-44h]
  __int64 v43; // [rsp+38h] [rbp-40h]
  char v44; // [rsp+88h] [rbp+10h]
  char v46; // [rsp+B8h] [rbp+40h]
  char v47; // [rsp+C8h] [rbp+50h]

  v9 = a3;
  v11 = a1;
  if ( !a2 )
  {
    return -1073741811;
  }
  if ( a3 < -1 )
  {
    return -1073741811;
  }
  if ( !a5 )
  {
    return -1073741811;
  }
  v12 = *a5;
  v42 = v12;
  if ( v12 < 0 || v12 > 0 && !a4 )
  {
    return -1073741811;
  }
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    return -1073741811;
  }
  v13 = a1 & 4;
  v14 = v13 != 0;
  v15 = a1 & 2;
  v47 = v13 != 0;
  v44 = v15 != 0;
  if ( a3 == -1 )
  {
    v16 = a2;
    v17 = 0x7FFFFFFFLL;
    while ( *v16 )
    {
      ++v16;
      if ( !--v17 )
      {
        return -1073741811;
      }
    }
    v9 = 0x7FFFFFFF - v17 + 1;
  }
  v46 = 0;
  if ( v9 > 0 && !a2[v9 - 1] )
  {
    v46 = 1;
    --v9;
  }
  v43 = v9;
  v19 = 2LL * v9;
  if ( v13 )
  {
    EmailAt = FindEmailAt((__int64)a2, v9);
    v14 = v13 != 0;
    v20 = 2LL * EmailAt;
  }
  else
  {
    v20 = -2LL;
  }
  if ( v20 == v19 || v9 <= 0 )
  {
    goto LABEL_33;
  }
  v21 = a2 - 1;
  LOWORD(v22) = 46;
  v23 = (unsigned __int16 *)&a2[(unsigned __int64)v19 / 2];
  v24 = v14;
  v25 = a2;
  while ( v25 != v23 )
  {
    v22 = *v25;
    if ( v22 >= 0x7F )
    {
      goto LABEL_33;
    }
    v26 = 64;
    if ( !v24 )
    {
      v26 = 46;
    }
    if ( v22 == v26 )
    {
      if ( v24 )
      {
        if ( v25 == a2 )
        {
          goto LABEL_33;
        }
        if ( v25 == &a2[(unsigned __int64)v20 / 2 - 1] )
        {
          v24 = 0;
        }
      }
      else if ( v25 == v21 + 1 || v25 - v21 > 64 || v15 && v25 > a2 && *(v25 - 1) == 45 )
      {
        goto LABEL_33;
      }
      v21 = v25++;
    }
    else
    {
      if ( v24 )
      {
        v37 = (_WORD)v22 == 0;
      }
      else
      {
        if ( !v15 )
        {
          goto LABEL_47;
        }
        if ( v22 != 45 )
        {
          if ( (unsigned __int16)(v22 - 45) > 0x2Du || (v27 = 0x3FFFFFF01FFBLL, !_bittest64(&v27, v22 - 45)) )
          {
            if ( (unsigned __int16)(v22 - 97) > 0x19u )
            {
              goto LABEL_33;
            }
          }
LABEL_47:
          if ( v22 < 0x20 )
          {
            goto LABEL_33;
          }
          goto LABEL_48;
        }
        v37 = v25 == v21 + 1;
      }
      if ( v37 )
      {
        goto LABEL_33;
      }
LABEL_48:
      ++v25;
    }
  }
  if ( !v24 && (v23 - v21 > 64 || (v19 - v20) >> 1 > ((_WORD)v22 == 46) + 255LL || v15 && (_WORD)v22 == 45) )
  {
LABEL_33:
    v28 = 0;
    if ( !v13 )
    {
      v29 = DestinationString;
      v30 = 511;
      v31 = DestinationString;
      v32 = 0;
LABEL_35:
      if ( v32 >= v9 )
      {
LABEL_39:
        if ( v28 > 0 )
        {
          v34 = v29[v28 - 1];
          if ( v34 == 46 )
          {
            v38 = a2[v43 - 1];
            if ( v38 != 46 && v38 != 12290 && v38 != 0xFF0E && v38 != 0xFF61 )
            {
              *a5 = 0;
              return -1073740010;
            }
          }
          else if ( !v34 )
          {
            goto LABEL_78;
          }
        }
        DestinationStringLength = 515;
        result = punycode_encode(v29, v28, Src, &DestinationStringLength, v47, v44);
        v35 = DestinationStringLength;
        if ( DestinationStringLength )
        {
          if ( !a6 )
          {
            if ( v46 )
            {
              if ( v28 > 511 )
              {
                goto LABEL_78;
              }
              v40 = v28++;
              v29[v40] = 0;
            }
            if ( a4 && v42 )
            {
              if ( v28 > v42 )
              {
                goto LABEL_112;
              }
              memmove(a4, v29, 2LL * v28);
            }
            *a5 = v28;
            return 0;
          }
          if ( !v46 )
          {
            goto LABEL_45;
          }
          if ( DestinationStringLength < 515 )
          {
            Src[DestinationStringLength] = 0;
            ++v35;
LABEL_45:
            if ( a4 && v42 )
            {
              if ( v35 > v42 )
              {
                goto LABEL_112;
              }
              memmove(a4, Src, 2LL * v35);
            }
            *a5 = v35;
            return 0;
          }
LABEL_78:
          *a5 = 0;
          return -1073740010;
        }
LABEL_90:
        *a5 = 0;
        return result;
      }
      DestinationStringLength = v30;
      result = RtlNormalizeString((!(v11 & 1) << 8) | 0xD, &a2[v32], v9 - v32, v31, &DestinationStringLength);
      v33 = result == 0;
      if ( result >= 0 )
      {
        if ( DestinationStringLength )
        {
          v28 += DestinationStringLength;
          goto LABEL_39;
        }
        v33 = result == 0;
      }
      if ( v33 || result == -1073741789 || result == -1073740009 )
      {
LABEL_98:
        result = -1073740010;
        goto LABEL_90;
      }
      v39 = DestinationStringLength <= 0;
LABEL_89:
      if ( v39 )
      {
        goto LABEL_90;
      }
      goto LABEL_98;
    }
    v32 = FindEmailAt((__int64)a2, v9);
    if ( !v32 )
    {
      goto LABEL_78;
    }
    v29 = DestinationString;
    DestinationStringLength = 511;
    result = RtlNormalizeString(1u, a2, v32, DestinationString, &DestinationStringLength);
    if ( result < 0 )
    {
      v28 = DestinationStringLength;
    }
    else
    {
      v28 = DestinationStringLength;
      if ( DestinationStringLength )
      {
        v31 = &DestinationString[DestinationStringLength];
        v30 = 511 - DestinationStringLength;
        goto LABEL_35;
      }
    }
    if ( !result || result == -1073741789 || result == -1073740009 )
    {
      goto LABEL_98;
    }
    v39 = v28 <= 0;
    goto LABEL_89;
  }
  if ( v46 )
  {
    ++v9;
  }
  if ( !a4 || !v42 )
  {
LABEL_64:
    *a5 = v9;
    return 0;
  }
  if ( v9 <= v42 )
  {
    memmove(a4, a2, 2LL * v9);
    goto LABEL_64;
  }
LABEL_112:
  *a5 = 0;
  return -1073741789;
}
