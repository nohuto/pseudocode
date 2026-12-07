/*
 * XREFs of punycode_encode
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     FindLabelEnd
 *     GetUTF32
 *     RtlStringCchCopyNExW
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_encode(wchar_t *Str1, int a2, wchar_t *a3, int *a4, char a5, char a6)
{
  _DWORD *v6; // r13
  wchar_t *j; // rbx
  char v8; // r14
  wchar_t *v9; // rdi
  wchar_t *v10; // rbp
  wchar_t *v11; // r10
  wchar_t *v12; // rdx
  wchar_t *v13; // r12
  wchar_t *v14; // r13
  wchar_t *v15; // r9
  wchar_t *LabelEnd; // rax
  wchar_t *v17; // rdx
  unsigned __int64 v18; // r11
  const wchar_t *v19; // r15
  int v20; // esi
  wchar_t *i; // r8
  int v22; // ecx
  __int64 v23; // r12
  wchar_t *v24; // rdx
  wchar_t *v25; // rcx
  __int64 v26; // rdx
  int v27; // r15d
  int v28; // r11d
  int v29; // r10d
  unsigned __int16 *v30; // r9
  int UTF32; // eax
  __int64 v32; // r9
  __int64 v33; // rcx
  unsigned __int16 *v34; // r13
  int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // r11d
  int v39; // ecx
  int v40; // r15d
  int v41; // r9d
  int v42; // eax
  int v43; // r8d
  int v44; // eax
  __int16 v45; // cx
  int v46; // r8d
  wchar_t v47; // r8
  __int16 v48; // ax
  int v49; // eax
  __int64 v50; // rax
  int v52; // [rsp+40h] [rbp-88h]
  int v53; // [rsp+44h] [rbp-84h]
  int v54; // [rsp+48h] [rbp-80h]
  unsigned __int64 v55; // [rsp+50h] [rbp-78h]
  wchar_t *v56; // [rsp+58h] [rbp-70h]
  wchar_t *v57; // [rsp+60h] [rbp-68h]
  wchar_t *v58; // [rsp+68h] [rbp-60h]
  unsigned int v60; // [rsp+D8h] [rbp+10h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+E0h] [rbp+18h] BYREF
  _DWORD *v62; // [rsp+E8h] [rbp+20h]

  v62 = a4;
  ppszDestEnd = a3;
  v6 = a4;
  j = a3;
  if ( a2 <= 0 )
  {
LABEL_90:
    *v6 = 0;
    return 3221227286LL;
  }
  v8 = a5;
  v9 = Str1;
  v10 = Str1;
  v11 = a3;
  v56 = a3;
  v12 = &Str1[a2];
  v57 = v12;
  v13 = &a3[*a4];
  v55 = (unsigned __int64)v13;
  while ( 1 )
  {
    v58 = j;
    v14 = j;
    v15 = j;
    if ( v9 >= v12 )
    {
      if ( !v8 )
      {
        goto LABEL_92;
      }
      goto LABEL_93;
    }
    LabelEnd = FindLabelEnd(v10, (unsigned __int64)v12, v8, (__int64)j);
    v9 = LabelEnd;
    if ( LabelEnd == v10 )
    {
      break;
    }
    if ( !v8 && a6 && (*v10 == 45 || (unsigned __int64)LabelEnd > v18 && *(LabelEnd - 1) == 45) )
    {
      goto LABEL_89;
    }
    v19 = L"xl--";
    if ( !v8 )
    {
      v19 = L"xn--";
    }
    if ( RtlStringCchCopyNExW(j, v13 - j, v19, 4uLL, &ppszDestEnd, 0LL, 0) < 0 )
    {
LABEL_86:
      *v62 = 0;
      return 3221225507LL;
    }
    j = ppszDestEnd;
    v20 = 0;
    for ( i = v10; i < v9; ++i )
    {
      v22 = *i;
      if ( (unsigned __int16)v22 >= 0x80u )
      {
        if ( (unsigned __int16)(v22 + 10240) <= 0x3FFu )
        {
          ++i;
        }
      }
      else
      {
        if ( !v8 && (a6 && !ValidateStd3Range(v22) || (unsigned __int16)v22 < 0x20u || (_WORD)v22 == 127) || !(_WORD)v22 )
        {
          goto LABEL_89;
        }
        if ( j >= v13 )
        {
          goto LABEL_86;
        }
        if ( !v8 && (unsigned __int16)(v22 - 65) <= 0x19u )
        {
          LOWORD(v22) = v22 + 32;
        }
        *j++ = v22;
        ppszDestEnd = j;
        ++v20;
      }
    }
    v23 = v9 - v10;
    if ( v20 == v23 )
    {
      v24 = j - 4;
      v25 = v14;
      for ( j = v24; v25 < v24; ++v25 )
      {
        *v25 = v25[4];
      }
      ppszDestEnd = v24;
    }
    else
    {
      if ( (char *)v57 - (char *)v10 >= 8 && !wcsnicmp(v10, v19, 4uLL) )
      {
        goto LABEL_89;
      }
      if ( v20 > 0 )
      {
        if ( (unsigned __int64)j >= v55 )
        {
          goto LABEL_86;
        }
        *j++ = 45;
        ppszDestEnd = j;
      }
      v53 = v20;
      v26 = 0LL;
      v60 = 0;
      v27 = 128;
      v28 = 0;
      v52 = 72;
      while ( v20 < v23 )
      {
        v29 = 0x7FFFFFF;
        v30 = v10;
        if ( v10 < v9 )
        {
          do
          {
            UTF32 = GetUTF32(v30, v26, (__int64)i, (__int64)v30);
            if ( UTF32 >= v27 && UTF32 < v29 )
            {
              v29 = UTF32;
            }
            v33 = 2LL;
            if ( UTF32 >= 0x10000 )
            {
              v33 = 4LL;
            }
            v30 = (unsigned __int16 *)(v33 + v32);
          }
          while ( v30 < v9 );
          v26 = v60;
        }
        v34 = v10;
        v35 = (v29 - v27) * (v20 - v26 + 1) + v28;
        while ( v34 < v9 )
        {
          v36 = GetUTF32(v34, v26, (__int64)i, (unsigned int)(v35 + 1));
          v54 = v36;
          if ( v36 >= v29 )
          {
            v37 = v38;
          }
          v35 = v37;
          if ( v36 == v29 )
          {
            v39 = v52;
            v40 = v37;
            v41 = 36;
            v42 = v52 + 26;
            LODWORD(ppszDestEnd) = v52 + 26;
            while ( 1 )
            {
              if ( v41 > v39 )
              {
                v43 = v41 < v42 ? v41 - v39 : 26;
              }
              else
              {
                v43 = 1;
              }
              if ( v40 < v43 )
              {
                break;
              }
              if ( (unsigned __int64)j >= v55 )
              {
                goto LABEL_86;
              }
              v44 = (v40 - v43) / (36 - v43);
              v45 = 22;
              v46 = (v40 - v43) % (36 - v43) + v43;
              v40 = v44;
              v42 = (int)ppszDestEnd;
              if ( v46 <= 25 )
              {
                v45 = 97;
              }
              v47 = v45 + v46;
              v39 = v52;
              *j++ = v47;
              v41 += 36;
            }
            if ( (unsigned __int64)j >= v55 )
            {
              goto LABEL_86;
            }
            v48 = 22;
            if ( v40 <= 25 )
            {
              v48 = 97;
            }
            *j++ = v40 + v48;
            ppszDestEnd = j;
            v49 = adapt(v35, v20 - v60 + 1, v20 == v53);
            v26 = v60;
            v35 = 0;
            v52 = v49;
            if ( v29 < 0x10000 )
            {
              ++v20;
            }
            else
            {
              v20 += 2;
              v26 = ++v60;
            }
          }
          else
          {
            v26 = v60;
          }
          v50 = 2LL;
          if ( v54 >= 0x10000 )
          {
            v50 = 4LL;
          }
          v34 = (unsigned __int16 *)((char *)v34 + v50);
        }
        v28 = v35 + 1;
        v27 = v29 + 1;
      }
      v14 = v58;
    }
    if ( !v8 && j - v14 > 63 )
    {
      goto LABEL_89;
    }
    v12 = v57;
    v13 = (wchar_t *)v55;
    if ( v9 == v57 )
    {
      goto LABEL_84;
    }
    if ( (unsigned __int64)j >= v55 )
    {
      goto LABEL_86;
    }
    *j++ = *v9;
    ppszDestEnd = j;
    if ( v8 && *v9 == 64 )
    {
      v8 = 0;
      v56 = j;
      v11 = j;
    }
    else
    {
LABEL_84:
      v11 = v56;
    }
    v10 = v9 + 1;
  }
  if ( v8 || LabelEnd != v17 )
  {
    goto LABEL_89;
  }
LABEL_92:
  if ( v15 - v11 > 255LL - (*(v15 - 1) != 46) )
  {
LABEL_89:
    v6 = v62;
    goto LABEL_90;
  }
LABEL_93:
  if ( *(v15 - 1) == 64 )
  {
    goto LABEL_89;
  }
  *v62 = v15 - a3;
  return 0LL;
}
