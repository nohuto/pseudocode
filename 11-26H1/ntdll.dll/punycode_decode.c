/*
 * XREFs of punycode_decode
 * Callers:
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_decode(
        wchar_t *String1,
        int a2,
        unsigned __int16 *a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _QWORD *a8)
{
  _BYTE *v8; // r14
  __int64 v10; // r8
  char v11; // r12
  unsigned __int16 *v12; // r13
  wchar_t *v13; // r10
  wchar_t *i; // rbx
  wchar_t *v15; // rbp
  unsigned __int16 v16; // r9
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  char v19; // r15
  const wchar_t *v20; // rdx
  wchar_t *j; // r8
  unsigned __int16 v22; // ax
  bool v23; // zf
  wchar_t *v25; // r10
  wchar_t *v26; // rbp
  wchar_t *k; // r8
  __int64 v28; // r8
  int v29; // r11d
  unsigned __int16 *v30; // r9
  int v31; // ecx
  int v32; // ebp
  int v33; // r13d
  int v34; // r11d
  wchar_t *v35; // r14
  int v36; // r15d
  int v37; // r12d
  int v38; // r9d
  int m; // r8d
  int v40; // ecx
  int v41; // ecx
  int v42; // eax
  __int64 v43; // r10
  __int64 v44; // r10
  int v45; // r11d
  __int64 v46; // rax
  __int64 v47; // r11
  unsigned __int16 *v48; // r8
  unsigned __int16 *kk; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  int n; // ecx
  unsigned __int16 *ii; // rdx
  unsigned __int16 *v54; // r8
  unsigned __int16 *jj; // rcx
  unsigned __int16 v56; // cx
  unsigned __int16 *v57; // [rsp+20h] [rbp-68h]
  unsigned __int64 v58; // [rsp+28h] [rbp-60h]
  wchar_t *v59; // [rsp+30h] [rbp-58h]
  unsigned __int64 v60; // [rsp+38h] [rbp-50h]
  wchar_t *v61; // [rsp+40h] [rbp-48h]
  unsigned __int16 *v62; // [rsp+48h] [rbp-40h]
  wchar_t *v63; // [rsp+90h] [rbp+8h]
  int v64; // [rsp+98h] [rbp+10h]

  v63 = String1;
  v8 = a7;
  v10 = *a4;
  *a4 = 0;
  *a7 = 1;
  if ( a2 <= 0 )
  {
    return 3221227286LL;
  }
  v11 = a6;
  v12 = &a3[v10];
  v13 = String1 - 1;
  i = String1;
  v15 = String1;
  v59 = String1 - 1;
  v62 = a3;
  v16 = 128;
  v17 = &String1[a2];
  v58 = (unsigned __int64)v12;
  *a8 = a3 - 1;
  v60 = (unsigned __int64)(v12 - 1);
  v18 = v17 - 1;
  while ( 1 )
  {
    v19 = a5;
    v57 = a3;
    if ( i >= v17 )
    {
      goto LABEL_31;
    }
    if ( (_BYTE)a5 )
    {
      for ( i = v18; i >= v15; --i )
      {
        if ( *i == 64 )
        {
          goto LABEL_10;
        }
      }
    }
    else
    {
      for ( i = v15; i < v17; ++i )
      {
        if ( *i == 46 )
        {
          goto LABEL_10;
        }
      }
    }
    i = v17;
LABEL_10:
    if ( i == v15 )
    {
      break;
    }
    if ( !(_BYTE)a5 && (v11 && (*v15 == 45 || i > String1 && *(i - 1) == 45) || i - v15 > 63) )
    {
      return 3221227286LL;
    }
    if ( (char *)v17 - (char *)v15 < 8 )
    {
      goto LABEL_19;
    }
    v20 = L"xl--";
    if ( !(_BYTE)a5 )
    {
      v20 = L"xn--";
    }
    if ( wcsnicmp(v15, v20, 4uLL) )
    {
      v16 = 128;
LABEL_19:
      if ( v12 - a3 < i - v15 )
      {
        return 3221227286LL;
      }
      for ( j = v15; j < i; ++j )
      {
        if ( (_BYTE)a5 )
        {
          v22 = *j;
          v23 = *j == 0;
        }
        else
        {
          if ( v11 && !ValidateStd3Range(*j) )
          {
            return 3221227286LL;
          }
          v22 = *j;
          if ( *j < 0x20u )
          {
            return 3221227286LL;
          }
          v23 = v22 == 127;
        }
        if ( v23 || v22 >= v16 )
        {
          return 3221227286LL;
        }
        *a3++ = v22;
      }
      goto LABEL_37;
    }
    v25 = v15;
    *v8 = 0;
    v26 = v15 + 4;
    v61 = v26;
    for ( k = i - 1; k >= v26; --k )
    {
      if ( *k == 45 )
      {
        goto LABEL_50;
      }
    }
    k = 0LL;
LABEL_50:
    if ( k == i - 1 )
    {
      return 3221227286LL;
    }
    if ( k && k > v26 )
    {
      v30 = v26;
      v29 = 128;
      while ( v30 != k )
      {
        if ( a3 >= v12 )
        {
          return 3221227286LL;
        }
        if ( (_BYTE)a5 )
        {
          v56 = *v30;
          if ( !*v30 )
          {
            return 3221227286LL;
          }
        }
        else
        {
          if ( v11 && !ValidateStd3Range(*v30) || *v30 < 0x20u || *v30 == 127 )
          {
            return 3221227286LL;
          }
          v56 = *v30;
        }
        if ( v56 >= (unsigned __int16)v29 )
        {
          return 3221227286LL;
        }
        if ( !(_BYTE)a5 && (unsigned __int16)(v56 - 65) <= 0x19u )
        {
          v56 += 32;
        }
        *a3++ = v56;
        ++v30;
      }
      v28 = k - v26;
    }
    else
    {
      LODWORD(v28) = 0;
      v29 = 128;
    }
    v31 = v28 + 1;
    v64 = 0;
    v32 = v29;
    v33 = 72;
    if ( (int)v28 <= 0 )
    {
      v31 = 0;
    }
    v34 = 0;
    v35 = &v25[v31 + 4];
    while ( 2 )
    {
      if ( v35 < i )
      {
        v36 = v34;
        v37 = v34;
        v38 = 1;
        for ( m = 36; ; m += 36 )
        {
          if ( v35 >= i )
          {
            return 3221227286LL;
          }
          v40 = *v35;
          if ( (unsigned __int16)(v40 - 48) <= 9u )
          {
            v41 = v40 - 22;
          }
          else if ( (unsigned __int16)(v40 - 97) > 0x19u )
          {
            if ( (unsigned __int16)(v40 - 65) > 0x19u )
            {
              return 3221227286LL;
            }
            v41 = v40 - 65;
          }
          else
          {
            v41 = v40 - 97;
          }
          if ( v41 < 0 || v41 > (0x7FFFFFF - v34) / v38 )
          {
            return 3221227286LL;
          }
          ++v35;
          v34 += v38 * v41;
          if ( m <= v33 )
          {
            v42 = 1;
          }
          else
          {
            v42 = m - v33;
            if ( m >= v33 + 26 )
            {
              v42 = 26;
            }
          }
          if ( v41 < v42 )
          {
            break;
          }
          if ( v38 > 0x7FFFFFF / (36 - v42) )
          {
            return 3221227286LL;
          }
          v38 *= 36 - v42;
        }
        v33 = adapt(v34 - v36, (unsigned int)(a3 - v57) - v64 + 1, v37 == 0);
        v44 = v43 - v64 + 1;
        v46 = v45 / v44;
        v47 = v45 % v44;
        if ( v46 <= 0x7FFFFFF - v32 )
        {
          v32 += v46;
          if ( (unsigned int)(v32 - 128) <= 0x10FF7F && (v32 < 55296 || v32 > 57343) )
          {
            if ( v64 > 0 )
            {
              v48 = v57;
              for ( n = v47; n > 0; --n )
              {
                if ( v48 >= a3 )
                {
                  return 3221227286LL;
                }
                if ( (unsigned __int16)(*v48 + 10240) <= 0x7FFu )
                {
                  ++v48;
                }
                ++v48;
              }
            }
            else
            {
              v48 = &v57[(int)v47];
            }
            if ( v32 >= 0x10000 )
            {
              if ( v48 > a3 || (unsigned __int64)a3 >= v60 )
              {
                return 3221227286LL;
              }
              for ( ii = a3 - 1; ii >= v48; --ii )
              {
                ii[1] = *ii;
              }
              *v48 = (v32 - 0x10000) / 1024 - 10240;
              v54 = v48 + 1;
              for ( jj = a3; jj >= v54; --jj )
              {
                jj[1] = *jj;
              }
              *v54 = (v32 - 0x10000) % 1024 - 9216;
              ++v64;
              v50 = 4LL;
            }
            else
            {
              if ( v48 > a3 || (unsigned __int64)a3 >= v58 )
              {
                return 3221227286LL;
              }
              for ( kk = a3 - 1; kk >= v48; --kk )
              {
                kk[1] = *kk;
              }
              *v48 = v32;
              v50 = 2LL;
            }
            v34 = v47 + 1;
            a3 = (unsigned __int16 *)((char *)a3 + v50);
            continue;
          }
        }
        return 3221227286LL;
      }
      break;
    }
    v15 = v61;
    v16 = 128;
    v19 = a5;
    v8 = a7;
    v12 = (unsigned __int16 *)v58;
    v11 = a6;
LABEL_37:
    if ( !v19 && (a3 == v57 || i - v15 > 63) )
    {
      return 3221227286LL;
    }
    if ( i != v17 )
    {
      if ( a3 >= v12 )
      {
        return 3221227286LL;
      }
      *a3++ = *i;
    }
    if ( v19 )
    {
      v51 = 0LL;
      if ( i != v17 )
      {
        v51 = 2LL;
      }
      *a8 = &a3[v51 / 0xFFFFFFFFFFFFFFFEuLL];
      v18 = v17 - 1;
      if ( i == v17 - 1 )
      {
        return 3221227286LL;
      }
      String1 = v63;
      v15 = i + 1;
      LOBYTE(a5) = 0;
      v13 = i;
      v59 = i;
    }
    else
    {
      v13 = v59;
      v18 = v17 - 1;
      String1 = v63;
      v15 = i + 1;
    }
  }
  if ( !(_BYTE)a5 && i == v17 )
  {
LABEL_31:
    if ( a3 != v62 && ((_BYTE)a5 || v17 - v13 <= (*(v17 - 1) == 46) + 255LL) )
    {
      *a4 = a3 - v62;
      return 0LL;
    }
  }
  return 3221227286LL;
}
