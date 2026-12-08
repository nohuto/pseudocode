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
  int v19; // esi
  wchar_t *i; // r8
  int v21; // ecx
  __int64 v22; // r12
  int v23; // r15d
  int v24; // r9d
  int v25; // r11d
  int v26; // r10d
  unsigned __int16 *v27; // r8
  int UTF32; // eax
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int16 *v31; // r13
  int v32; // r9d
  int v33; // eax
  int v34; // r8d
  int v35; // r9d
  __int64 v36; // rax
  int v37; // ecx
  int v38; // r11d
  int v39; // r15d
  int v40; // eax
  int v41; // r8d
  int v42; // eax
  __int16 v43; // cx
  int v44; // r8d
  wchar_t v45; // r8
  __int16 v46; // ax
  wchar_t v47; // ax
  int v48; // eax
  wchar_t *v50; // r8
  wchar_t *v51; // rdx
  wchar_t *v52; // rcx
  int v53; // [rsp+40h] [rbp-88h]
  int v54; // [rsp+44h] [rbp-84h]
  int v55; // [rsp+48h] [rbp-80h]
  wchar_t *v56; // [rsp+50h] [rbp-78h]
  unsigned __int64 v57; // [rsp+58h] [rbp-70h]
  wchar_t *v58; // [rsp+60h] [rbp-68h]
  wchar_t *v59; // [rsp+68h] [rbp-60h]
  int v61; // [rsp+D8h] [rbp+10h]
  wchar_t *v62; // [rsp+E0h] [rbp+18h] BYREF
  _DWORD *v63; // [rsp+E8h] [rbp+20h]

  v63 = a4;
  v62 = a3;
  v6 = a4;
  j = a3;
  if ( a2 > 0 )
  {
    v8 = a5;
    v9 = String1;
    v10 = String1;
    v11 = a3;
    v56 = a3;
    v12 = &String1[a2];
    v59 = v12;
    v13 = (unsigned __int64)&a3[*a4];
    v57 = v13;
    while ( 1 )
    {
      v58 = j;
      v14 = (__int64)j;
      if ( v9 >= v12 )
      {
        break;
      }
      LabelEnd = FindLabelEnd(v10, (unsigned __int64)v12, v8);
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
      if ( (int)RtlStringCchCopyNExW(j, (__int64)(v13 - (_QWORD)j) >> 1, v18, v14, &v62) < 0 )
      {
LABEL_75:
        *v63 = 0;
        return 3221225507LL;
      }
      j = v62;
      v19 = 0;
      for ( i = v10; i < v9; ++i )
      {
        v21 = *i;
        if ( (unsigned __int16)v21 < 0x80u )
        {
          if ( !v8 && (a6 && !ValidateStd3Range(v21) || (_WORD)v21 == 127 || (unsigned __int16)v21 < 0x20u)
            || !(_WORD)v21 )
          {
            goto LABEL_76;
          }
          if ( (unsigned __int64)j >= v13 )
          {
            goto LABEL_75;
          }
          if ( !v8 && (unsigned __int16)(v21 - 65) <= 0x19u )
          {
            LOWORD(v21) = v21 + 32;
          }
          *j++ = v21;
          v62 = j;
          ++v19;
        }
        else if ( (unsigned __int16)(v21 + 10240) <= 0x3FFu )
        {
          ++i;
        }
      }
      v22 = v9 - v10;
      if ( v19 == v22 )
      {
        v50 = v58;
        v51 = j - 4;
        v52 = v58;
        for ( j = v51; v52 < v51; ++v52 )
        {
          *v52 = v52[4];
        }
        v62 = v51;
      }
      else
      {
        if ( (char *)v59 - (char *)v10 >= 8 && !wcsnicmp(v10, v18, 4uLL) )
        {
          goto LABEL_76;
        }
        if ( v19 > 0 )
        {
          if ( (unsigned __int64)j >= v13 )
          {
            goto LABEL_75;
          }
          *j++ = 45;
          v62 = j;
        }
        v23 = 0;
        v54 = v19;
        v53 = 0;
        v24 = 0;
        v25 = 128;
        v61 = 72;
        while ( v19 < v22 )
        {
          v26 = 0x7FFFFFF;
          v27 = v10;
          if ( v10 < v9 )
          {
            do
            {
              UTF32 = GetUTF32(v27);
              if ( UTF32 >= v25 && UTF32 < v26 )
              {
                v26 = UTF32;
              }
              v30 = 2LL;
              if ( UTF32 >= 0x10000 )
              {
                v30 = 4LL;
              }
              v27 = (unsigned __int16 *)(v30 + v29);
            }
            while ( v27 < v9 );
            v23 = v53;
          }
          v31 = v10;
          v32 = (v26 - v25) * (v19 - v23 + 1) + v24;
          while ( v31 < v9 )
          {
            v33 = GetUTF32(v31);
            v55 = v33;
            if ( v33 >= v26 )
            {
              v34 = v35;
            }
            v32 = v34;
            if ( v33 == v26 )
            {
              v37 = v61;
              v38 = 36;
              v39 = v34;
              v40 = v61 + 26;
              LODWORD(v62) = v61 + 26;
              while ( 1 )
              {
                if ( v38 <= v37 )
                {
                  v41 = 1;
                }
                else
                {
                  v41 = v38 < v40 ? v38 - v37 : 26;
                }
                if ( v39 < v41 )
                {
                  break;
                }
                if ( (unsigned __int64)j >= v57 )
                {
                  goto LABEL_75;
                }
                v42 = (v39 - v41) / (36 - v41);
                v43 = 22;
                v44 = (v39 - v41) % (36 - v41) + v41;
                v39 = v42;
                v40 = (int)v62;
                if ( v44 <= 25 )
                {
                  v43 = 97;
                }
                v45 = v43 + v44;
                v37 = v61;
                *j++ = v45;
                v38 += 36;
              }
              if ( (unsigned __int64)j >= v57 )
              {
                goto LABEL_75;
              }
              v46 = 22;
              if ( v39 <= 25 )
              {
                v46 = 97;
              }
              v47 = v39 + v46;
              v23 = v53;
              *j++ = v47;
              v62 = j;
              v48 = adapt(v32, v19 - v53 + 1, v19 == v54);
              v32 = 0;
              v61 = v48;
              if ( v26 < 0x10000 )
              {
                ++v19;
              }
              else
              {
                v19 += 2;
                v23 = ++v53;
              }
            }
            v36 = 2LL;
            if ( v55 >= 0x10000 )
            {
              v36 = 4LL;
            }
            v31 = (unsigned __int16 *)((char *)v31 + v36);
          }
          v24 = v32 + 1;
          v25 = v26 + 1;
        }
        v13 = v57;
        v50 = v58;
      }
      if ( !v8 && j - v50 > 63 )
      {
        goto LABEL_76;
      }
      v12 = v59;
      if ( v9 == v59 )
      {
        goto LABEL_73;
      }
      if ( (unsigned __int64)j >= v13 )
      {
        goto LABEL_75;
      }
      *j++ = *v9;
      v62 = j;
      if ( v8 && *v9 == 64 )
      {
        v8 = 0;
        v56 = j;
        v11 = j;
      }
      else
      {
LABEL_73:
        v11 = v56;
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
      *v63 = (v14 - (__int64)a3) >> 1;
      return 0LL;
    }
LABEL_76:
    v6 = v63;
  }
  *v6 = 0;
  return 3221227286LL;
}
