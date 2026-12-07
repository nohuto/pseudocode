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

__int64 __fastcall punycode_encode(wchar_t *String1, int a2, wchar_t *a3, int *a4, char a5, char a6)
{
  _DWORD *v6; // r13
  wchar_t *j; // rbx
  char v8; // r14
  wchar_t *v9; // rdi
  wchar_t *v10; // rbp
  wchar_t *v11; // r10
  wchar_t *v12; // rdx
  unsigned __int64 v13; // r13
  __int64 v14; // r9
  wchar_t *LabelEnd; // rax
  wchar_t *v16; // rdx
  unsigned __int64 v17; // r11
  wchar_t *v18; // r15
  __int64 v19; // rdx
  int v20; // esi
  wchar_t *i; // r8
  int v22; // ecx
  __int64 v23; // r12
  int v24; // r15d
  int v25; // r9d
  int v26; // r11d
  int v27; // r10d
  unsigned __int16 *v28; // r8
  int UTF32; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int16 *v32; // r13
  int v33; // r9d
  int v34; // eax
  int v35; // r8d
  int v36; // r9d
  __int64 v37; // rax
  int v38; // ecx
  int v39; // r11d
  int v40; // r15d
  int v41; // eax
  int v42; // r8d
  int v43; // eax
  __int16 v44; // cx
  int v45; // r8d
  wchar_t v46; // r8
  __int16 v47; // ax
  wchar_t v48; // ax
  int v49; // eax
  wchar_t *v51; // r8
  wchar_t *v52; // rdx
  wchar_t *v53; // rcx
  int v54; // [rsp+40h] [rbp-88h]
  int v55; // [rsp+44h] [rbp-84h]
  int v56; // [rsp+48h] [rbp-80h]
  wchar_t *v57; // [rsp+50h] [rbp-78h]
  unsigned __int64 v58; // [rsp+58h] [rbp-70h]
  wchar_t *v59; // [rsp+60h] [rbp-68h]
  wchar_t *v60; // [rsp+68h] [rbp-60h]
  int v62; // [rsp+D8h] [rbp+10h]
  wchar_t *v63; // [rsp+E0h] [rbp+18h] BYREF
  _DWORD *v64; // [rsp+E8h] [rbp+20h]

  v64 = a4;
  v63 = a3;
  v6 = a4;
  j = a3;
  if ( a2 > 0 )
  {
    v8 = a5;
    v9 = String1;
    v10 = String1;
    v11 = a3;
    v57 = a3;
    v12 = &String1[a2];
    v60 = v12;
    v13 = (unsigned __int64)&a3[*a4];
    v58 = v13;
    while ( 1 )
    {
      v59 = j;
      v14 = (__int64)j;
      if ( v9 >= v12 )
      {
        break;
      }
      LabelEnd = FindLabelEnd(v10, (unsigned __int64)v12, v8, (__int64)j);
      v9 = LabelEnd;
      if ( LabelEnd == v10 )
      {
        if ( v8 || LabelEnd != v16 )
        {
          goto LABEL_76;
        }
        goto LABEL_66;
      }
      if ( !v8 && a6 && (*v10 == 45 || (unsigned __int64)LabelEnd > v17 && *(LabelEnd - 1) == 45) )
      {
        goto LABEL_76;
      }
      v18 = L"xl--";
      if ( !v8 )
      {
        v18 = (wchar_t *)L"xn--";
      }
      if ( (int)RtlStringCchCopyNExW(j, (__int64)(v13 - (_QWORD)j) >> 1, v18, v14, &v63) < 0 )
      {
LABEL_75:
        *v64 = 0;
        return 3221225507LL;
      }
      j = v63;
      v20 = 0;
      for ( i = v10; i < v9; ++i )
      {
        v22 = *i;
        if ( (unsigned __int16)v22 < 0x80u )
        {
          if ( !v8 && (a6 && !ValidateStd3Range(v22) || (_WORD)v22 == 127 || (unsigned __int16)v22 < 0x20u)
            || !(_WORD)v22 )
          {
            goto LABEL_76;
          }
          if ( (unsigned __int64)j >= v13 )
          {
            goto LABEL_75;
          }
          if ( !v8 )
          {
            v19 = 25LL;
            if ( (unsigned __int16)(v22 - 65) <= 0x19u )
            {
              LOWORD(v22) = v22 + 32;
            }
          }
          *j++ = v22;
          v63 = j;
          ++v20;
        }
        else if ( (unsigned __int16)(v22 + 10240) <= 0x3FFu )
        {
          ++i;
        }
      }
      v23 = v9 - v10;
      if ( v20 == v23 )
      {
        v51 = v59;
        v52 = j - 4;
        v53 = v59;
        for ( j = v52; v53 < v52; ++v53 )
        {
          *v53 = v53[4];
        }
        v63 = v52;
      }
      else
      {
        if ( (char *)v60 - (char *)v10 >= 8 && !wcsnicmp(v10, v18, 4uLL) )
        {
          goto LABEL_76;
        }
        if ( v20 > 0 )
        {
          if ( (unsigned __int64)j >= v13 )
          {
            goto LABEL_75;
          }
          *j++ = 45;
          v63 = j;
        }
        v24 = 0;
        v55 = v20;
        v54 = 0;
        v25 = 0;
        v26 = 128;
        v62 = 72;
        while ( v20 < v23 )
        {
          v27 = 0x7FFFFFF;
          v28 = v10;
          if ( v10 < v9 )
          {
            do
            {
              UTF32 = GetUTF32(v28, v19, (__int64)v28);
              if ( UTF32 >= v26 && UTF32 < v27 )
              {
                v27 = UTF32;
              }
              v31 = 2LL;
              if ( UTF32 >= 0x10000 )
              {
                v31 = 4LL;
              }
              v28 = (unsigned __int16 *)(v31 + v30);
            }
            while ( v28 < v9 );
            v24 = v54;
          }
          v32 = v10;
          v33 = (v27 - v26) * (v20 - v24 + 1) + v25;
          while ( v32 < v9 )
          {
            v34 = GetUTF32(v32, v19, (unsigned int)(v33 + 1));
            v56 = v34;
            if ( v34 >= v27 )
            {
              v35 = v36;
            }
            v33 = v35;
            if ( v34 == v27 )
            {
              v38 = v62;
              v39 = 36;
              v40 = v35;
              v41 = v62 + 26;
              LODWORD(v63) = v62 + 26;
              while ( 1 )
              {
                if ( v39 <= v38 )
                {
                  v42 = 1;
                }
                else
                {
                  v42 = v39 < v41 ? v39 - v38 : 26;
                }
                if ( v40 < v42 )
                {
                  break;
                }
                if ( (unsigned __int64)j >= v58 )
                {
                  goto LABEL_75;
                }
                v43 = (v40 - v42) / (36 - v42);
                v44 = 22;
                v45 = (v40 - v42) % (36 - v42) + v42;
                v40 = v43;
                v41 = (int)v63;
                if ( v45 <= 25 )
                {
                  v44 = 97;
                }
                v46 = v44 + v45;
                v38 = v62;
                *j++ = v46;
                v39 += 36;
              }
              if ( (unsigned __int64)j >= v58 )
              {
                goto LABEL_75;
              }
              v47 = 22;
              if ( v40 <= 25 )
              {
                v47 = 97;
              }
              v48 = v40 + v47;
              v24 = v54;
              *j++ = v48;
              v63 = j;
              v49 = adapt(v33, v20 - v54 + 1, v20 == v55);
              v33 = 0;
              v62 = v49;
              if ( v27 < 0x10000 )
              {
                ++v20;
              }
              else
              {
                v20 += 2;
                v24 = ++v54;
              }
            }
            v37 = 2LL;
            if ( v56 >= 0x10000 )
            {
              v37 = 4LL;
            }
            v32 = (unsigned __int16 *)((char *)v32 + v37);
          }
          v25 = v33 + 1;
          v26 = v27 + 1;
        }
        v13 = v58;
        v51 = v59;
      }
      if ( !v8 && j - v51 > 63 )
      {
        goto LABEL_76;
      }
      v12 = v60;
      if ( v9 == v60 )
      {
        goto LABEL_73;
      }
      if ( (unsigned __int64)j >= v13 )
      {
        goto LABEL_75;
      }
      *j++ = *v9;
      v63 = j;
      if ( v8 && *v9 == 64 )
      {
        v8 = 0;
        v57 = j;
        v11 = j;
      }
      else
      {
LABEL_73:
        v11 = v57;
      }
      v10 = v9 + 1;
    }
    if ( v8 )
    {
      goto LABEL_67;
    }
LABEL_66:
    if ( (v14 - (__int64)v11) >> 1 > 255LL - (*(_WORD *)(v14 - 2) != 46) )
    {
      goto LABEL_76;
    }
LABEL_67:
    if ( *(_WORD *)(v14 - 2) != 64 )
    {
      *v64 = (v14 - (__int64)a3) >> 1;
      return 0LL;
    }
LABEL_76:
    v6 = v64;
  }
  *v6 = 0;
  return 3221227286LL;
}
