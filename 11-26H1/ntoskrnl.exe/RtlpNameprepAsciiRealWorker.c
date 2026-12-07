/*
 * XREFs of RtlpNameprepAsciiRealWorker
 * Callers:
 *     RtlpNameprepAsciiWorker
 * Callees:
 *     FindEmailAt
 *     memmove
 *     punycode_encode
 *     RtlNormalizeString
 *     RtlpValidateAsciiStd3AndLength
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
  int v9; // ebx
  int v12; // ebp
  int v13; // r13d
  char v14; // cl
  const WCHAR *v15; // rax
  __int64 v16; // rcx
  int result; // eax
  int v18; // ebx
  char v19; // r12
  bool v20; // al
  int v21; // r10d
  int v22; // edi
  const void *v23; // rdx
  LONG EmailAt; // r13d
  wchar_t *v25; // r12
  bool v26; // zf
  WCHAR *v27; // r9
  int v28; // eax
  bool v29; // cc
  bool v30; // zf
  wchar_t v31; // ax
  WCHAR v32; // cx
  LONG v33; // ebx
  __int64 v34; // rcx
  LONG DestinationStringLength[18]; // [rsp+30h] [rbp-48h] BYREF
  char v36; // [rsp+80h] [rbp+8h]
  bool v37; // [rsp+88h] [rbp+10h]
  char v38; // [rsp+B8h] [rbp+40h]
  char v39; // [rsp+C8h] [rbp+50h]

  v36 = a1;
  v9 = a3;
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
  if ( *a5 < 0 || v12 > 0 && !a4 )
  {
    return -1073741811;
  }
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    return -1073741811;
  }
  v13 = a1 & 4;
  v37 = v13 != 0;
  v14 = (a1 & 2) != 0;
  v39 = v14;
  if ( a3 == -1 )
  {
    v15 = a2;
    v16 = 0x7FFFFFFFLL;
    while ( *v15 )
    {
      ++v15;
      if ( !--v16 )
      {
        return -1073741811;
      }
    }
    v18 = 0x7FFFFFFF - v16;
    v14 = v39;
    v9 = v18 + 1;
  }
  v38 = 0;
  v19 = 0;
  if ( v9 > 0 && !a2[v9 - 1] )
  {
    v19 = 1;
    --v9;
    v38 = 1;
  }
  v20 = RtlpValidateAsciiStd3AndLength((unsigned __int64)a2, v9, v13 != 0, v14);
  v21 = 0;
  if ( v20 )
  {
    if ( !v9 )
    {
      return -1073740010;
    }
    v22 = v9 + 1;
    if ( !v19 )
    {
      v22 = v9;
    }
    if ( !a4 || !v12 )
    {
      goto LABEL_27;
    }
    if ( v22 <= v12 )
    {
      v23 = a2;
LABEL_26:
      memmove(a4, v23, 2LL * v22);
LABEL_27:
      *a5 = v22;
      return 0;
    }
    goto LABEL_76;
  }
  v22 = 0;
  if ( !v13 )
  {
    v25 = DestinationString;
    v28 = 511;
    v27 = DestinationString;
    EmailAt = 0;
    goto LABEL_43;
  }
  EmailAt = FindEmailAt((__int64)a2, v9);
  if ( !EmailAt )
  {
    goto LABEL_40;
  }
  v25 = DestinationString;
  DestinationStringLength[0] = 511;
  result = RtlNormalizeString(1u, a2, EmailAt, DestinationString, DestinationStringLength);
  v22 = DestinationStringLength[0];
  v21 = 0;
  v26 = result == 0;
  if ( result < 0 )
  {
LABEL_35:
    if ( v26 || result == -1073741789 || result == -1073740009 )
    {
      goto LABEL_40;
    }
    v29 = DestinationStringLength[0] <= 0;
    goto LABEL_39;
  }
  if ( !DestinationStringLength[0] )
  {
    v26 = result == 0;
    goto LABEL_35;
  }
  v27 = &DestinationString[DestinationStringLength[0]];
  v28 = 511 - DestinationStringLength[0];
LABEL_43:
  if ( EmailAt >= v9 )
  {
LABEL_47:
    if ( v22 > 0 )
    {
      v31 = v25[v22 - 1];
      if ( v31 == 46 )
      {
        v32 = a2[v9 - 1];
        if ( v32 != 46 && v32 != 12290 && v32 != 0xFF0E && v32 != 0xFF61 )
        {
          goto LABEL_40;
        }
      }
      else if ( !v31 )
      {
        goto LABEL_40;
      }
    }
    DestinationStringLength[0] = 515;
    result = punycode_encode(v25, v22, Src, DestinationStringLength, v37, v39);
    v33 = DestinationStringLength[0];
    v21 = 0;
    if ( !DestinationStringLength[0] )
    {
      goto LABEL_41;
    }
    if ( !a6 )
    {
      if ( v38 )
      {
        if ( v22 > 511 )
        {
          goto LABEL_40;
        }
        v34 = v22++;
        v25[v34] = 0;
      }
      if ( !a4 || !v12 )
      {
        goto LABEL_27;
      }
      if ( v22 <= v12 )
      {
        v23 = v25;
        goto LABEL_26;
      }
      goto LABEL_76;
    }
    if ( !v38 )
    {
LABEL_65:
      if ( a4 && v12 )
      {
        if ( v33 > v12 )
        {
LABEL_76:
          result = -1073741789;
          goto LABEL_41;
        }
        memmove(a4, Src, 2LL * v33);
      }
      *a5 = v33;
      return 0;
    }
    if ( DestinationStringLength[0] < 515 )
    {
      Src[DestinationStringLength[0]] = 0;
      ++v33;
      goto LABEL_65;
    }
LABEL_40:
    result = -1073740010;
    goto LABEL_41;
  }
  DestinationStringLength[0] = v28;
  result = RtlNormalizeString((!(v36 & 1) << 8) | 0xD, &a2[EmailAt], v9 - EmailAt, v27, DestinationStringLength);
  v21 = 0;
  v30 = result == 0;
  if ( result >= 0 )
  {
    if ( DestinationStringLength[0] )
    {
      v22 += DestinationStringLength[0];
      goto LABEL_47;
    }
    v30 = result == 0;
  }
  if ( v30 || result == -1073741789 || result == -1073740009 )
  {
    goto LABEL_40;
  }
  v29 = DestinationStringLength[0] <= 0;
LABEL_39:
  if ( !v29 )
  {
    goto LABEL_40;
  }
LABEL_41:
  *a5 = v21;
  return result;
}
