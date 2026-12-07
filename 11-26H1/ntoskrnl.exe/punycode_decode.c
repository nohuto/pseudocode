/*
 * XREFs of punycode_decode
 * Callers:
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     FindLabelEnd
 *     InsertChar
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_decode(
        wchar_t *Str1,
        int a2,
        unsigned __int16 *a3,
        int *a4,
        char a5,
        char a6,
        _BYTE *a7,
        _QWORD *a8)
{
  _BYTE *v8; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // r8
  char v11; // r13
  unsigned __int16 *v12; // r15
  wchar_t *v13; // rdi
  wchar_t *v14; // rbp
  __int64 v15; // r9
  wchar_t *v16; // r14
  wchar_t *v17; // rcx
  wchar_t *v18; // r12
  unsigned __int16 *v19; // rsi
  wchar_t *LabelEnd; // rax
  unsigned __int64 v21; // r10
  int v22; // r11d
  const wchar_t *v23; // rdx
  int v24; // eax
  wchar_t *v25; // r10
  wchar_t *j; // r8
  wchar_t *k; // r9
  unsigned __int16 v28; // cx
  __int64 v29; // r8
  int v30; // eax
  int v31; // ecx
  int v32; // r15d
  wchar_t *v33; // r12
  int v34; // r9d
  int v35; // r10d
  int m; // r8d
  int v37; // ecx
  int v38; // ecx
  int v39; // edx
  int v40; // eax
  int v41; // r11d
  __int64 v42; // r10
  __int64 v43; // r10
  __int64 v44; // rax
  __int64 v45; // r12
  int v46; // ecx
  unsigned __int16 *v47; // r10
  unsigned __int16 v48; // r11
  __int16 v49; // r11
  __int64 v50; // r10
  unsigned __int16 *i; // r8
  unsigned __int16 v52; // ax
  bool v53; // zf
  int v55; // [rsp+20h] [rbp-88h]
  int v56; // [rsp+24h] [rbp-84h]
  int v57; // [rsp+28h] [rbp-80h]
  wchar_t *v58; // [rsp+30h] [rbp-78h]
  unsigned __int64 v59; // [rsp+38h] [rbp-70h]
  unsigned __int64 v60; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v61; // [rsp+48h] [rbp-60h]
  unsigned __int16 *v62; // [rsp+58h] [rbp-50h]
  int v63; // [rsp+B8h] [rbp+10h]
  unsigned __int16 *v64; // [rsp+C0h] [rbp+18h] BYREF
  _DWORD *v65; // [rsp+C8h] [rbp+20h]

  v65 = a4;
  v64 = a3;
  v8 = a7;
  v9 = a3;
  v10 = *a4;
  *a4 = 0;
  *v8 = 1;
  if ( a2 <= 0 )
  {
    return 3221227286LL;
  }
  v11 = a5;
  v12 = &v9[v10];
  v13 = Str1;
  v14 = Str1;
  v62 = v9;
  v15 = 128LL;
  v59 = (unsigned __int64)v12;
  v16 = &Str1[a2];
  v17 = Str1 - 1;
  v58 = v17;
  *a8 = v9 - 1;
  v18 = v16 - 1;
  v60 = (unsigned __int64)(v12 - 1);
  while ( 1 )
  {
    v19 = v9;
    if ( v13 >= v16 )
    {
      goto LABEL_107;
    }
    LabelEnd = FindLabelEnd(v14, (unsigned __int64)v16, v11, v15);
    v13 = LabelEnd;
    if ( LabelEnd == v14 )
    {
      break;
    }
    if ( !v11
      && (a6 != (_BYTE)v22 && (*v14 == 45 || (unsigned __int64)LabelEnd > v21 && *(LabelEnd - 1) == 45)
       || LabelEnd - v14 > 63) )
    {
      return 3221227286LL;
    }
    if ( (char *)v16 - (char *)v14 < 8 )
    {
      goto LABEL_80;
    }
    v23 = L"xl--";
    if ( !v11 )
    {
      v23 = L"xn--";
    }
    v24 = wcsnicmp(v14, v23, 4uLL);
    v22 = 0;
    if ( v24 )
    {
      v15 = 128LL;
LABEL_80:
      if ( v12 - v9 < v13 - v14 )
      {
        return 3221227286LL;
      }
      for ( i = v14; i < v13; ++i )
      {
        if ( v11 )
        {
          v52 = *i;
          v53 = *i == 0;
        }
        else
        {
          if ( a6 != (_BYTE)v22 && !ValidateStd3Range(*i) )
          {
            return 3221227286LL;
          }
          v52 = *i;
          if ( *i < 0x20u )
          {
            return 3221227286LL;
          }
          v53 = v52 == 127;
        }
        if ( v53 || v52 >= (unsigned __int16)v15 )
        {
          return 3221227286LL;
        }
        *v9++ = v52;
        v64 = v9;
      }
      goto LABEL_93;
    }
    v25 = v14;
    v14 += 4;
    *a7 = 0;
    for ( j = v13 - 1; j >= v14; --j )
    {
      if ( *j == 45 )
      {
        goto LABEL_20;
      }
    }
    j = 0LL;
LABEL_20:
    if ( j == v13 - 1 )
    {
      return 3221227286LL;
    }
    if ( j && j > v14 )
    {
      for ( k = v14; k != j; ++k )
      {
        if ( v9 >= v12 || !v11 && (a6 != (_BYTE)v22 && !ValidateStd3Range(*k) || *k < 0x20u || *k == 127) )
        {
          return 3221227286LL;
        }
        v28 = *k;
        if ( (unsigned __int16)(*k - 1) > 0x7Eu )
        {
          return 3221227286LL;
        }
        if ( !v11 && (unsigned __int16)(v28 - 65) <= 0x19u )
        {
          v28 += 32;
        }
        *v9++ = v28;
        v64 = v9;
      }
      v29 = j - v14;
    }
    else
    {
      LODWORD(v29) = 0;
    }
    v63 = v22;
    v30 = 72;
    v31 = v29 + 1;
    if ( (int)v29 <= 0 )
    {
      v31 = v22;
    }
    v55 = 72;
    v32 = 128;
    v33 = &v25[v31 + 4];
    while ( 2 )
    {
      if ( v33 < v13 )
      {
        v34 = 1;
        v57 = v22;
        v56 = v22;
        v35 = v30 + 26;
        for ( m = 36; ; m += 36 )
        {
          if ( v33 >= v13 )
          {
            return 3221227286LL;
          }
          v37 = *v33;
          if ( (unsigned __int16)(v37 - 48) > 9u )
          {
            v39 = 97;
            if ( (unsigned __int16)(v37 - 97) > 0x19u )
            {
              v39 = 65;
              if ( (unsigned __int16)(v37 - 65) > 0x19u )
              {
                return 3221227286LL;
              }
            }
            v38 = v37 - v39;
          }
          else
          {
            v38 = v37 - 22;
          }
          if ( v38 < 0 || v38 > (0x7FFFFFF - v22) / v34 )
          {
            return 3221227286LL;
          }
          v61 = ++v33;
          v22 += v34 * v38;
          if ( m > v55 )
          {
            v40 = m < v35 ? m - v55 : 26;
          }
          else
          {
            v40 = 1;
          }
          if ( v38 < v40 )
          {
            break;
          }
          if ( v34 > 0x7FFFFFF / (36 - v40) )
          {
            return 3221227286LL;
          }
          v34 *= 36 - v40;
        }
        v55 = adapt(v22 - v57, (unsigned int)(v9 - v19) - v63 + 1, v56 == 0);
        v43 = v42 - v63 + 1;
        v44 = v41 / v43;
        v45 = v41 % v43;
        if ( v44 <= 0x7FFFFFF - v32 )
        {
          v32 += v44;
          if ( (unsigned int)(v32 - 128) <= 0x10FF7F && (v32 < 55296 || v32 > 57343) )
          {
            if ( v63 <= 0 )
            {
              v47 = &v19[(int)v45];
            }
            else
            {
              v46 = v41 % v43;
              v47 = v19;
              while ( v46 > 0 )
              {
                if ( v47 >= v9 )
                {
                  return 3221227286LL;
                }
                if ( (unsigned __int16)(*v47 + 10240) <= 0x7FFu )
                {
                  ++v47;
                }
                --v46;
                ++v47;
              }
            }
            if ( v32 >= 0x10000 )
            {
              if ( (unsigned __int64)v9 < v60 && v47 <= v9 )
              {
                InsertChar((v32 - 0x10000) / 1024 - 10240, v47, &v64);
                ++v63;
                v48 = v49 - 9216;
                v47 = (unsigned __int16 *)(v50 + 2);
                goto LABEL_78;
              }
            }
            else if ( (unsigned __int64)v9 < v59 && v47 <= v9 )
            {
              v48 = v32;
LABEL_78:
              InsertChar(v48, v47, &v64);
              v30 = v55;
              v22 = v45 + 1;
              v33 = v61;
              v9 = v64;
              continue;
            }
          }
        }
        return 3221227286LL;
      }
      break;
    }
    v12 = (unsigned __int16 *)v59;
    LOBYTE(v22) = 0;
    v18 = v16 - 1;
    v15 = 128LL;
LABEL_93:
    if ( !v11 && (v13 - v14 > 63 || v9 == v19) )
    {
      return 3221227286LL;
    }
    if ( v13 != v16 )
    {
      if ( v9 >= v12 )
      {
        return 3221227286LL;
      }
      *v9++ = *v13;
      v64 = v9;
    }
    if ( v11 )
    {
      *a8 = (char *)v9 - (v16 != v13 ? 2 : 0);
      if ( v13 == v18 )
      {
        return 3221227286LL;
      }
      v17 = v13;
      v11 = v22;
      v58 = v13;
    }
    else
    {
      v17 = v58;
    }
    v14 = v13 + 1;
  }
  if ( !v11 && LabelEnd == v16 )
  {
    v17 = v58;
LABEL_107:
    if ( v9 != v62 && (v11 || v16 - v17 <= 256LL - (*v18 != 46)) )
    {
      *v65 = v9 - v62;
      return 0LL;
    }
  }
  return 3221227286LL;
}
