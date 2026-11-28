/*
 * XREFs of PathCchCanonicalizeEx @ 0x1800138C0
 * Callers:
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     PathAllocCanonicalize @ 0x180067E30 (PathAllocCanonicalize.c)
 *     PathCanonicalizeW @ 0x180069270 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x18006B0F0 (PathCchCanonicalize.c)
 * Callees:
 *     PathCchIsRoot @ 0x1800137E0 (PathCchIsRoot.c)
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 *     StringCchCopyExW @ 0x180014084 (StringCchCopyExW.c)
 */

HRESULT __stdcall PathCchCanonicalizeEx(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  char v5; // r14
  unsigned __int64 v6; // rsi
  HRESULT result; // eax
  int v9; // ebp
  int v10; // r14d
  size_t v11; // r15
  PCWSTR v12; // r14
  wchar_t *v13; // r12
  int IsEqualWorker; // edi
  wchar_t *v15; // rax
  wchar_t *v16; // rbx
  unsigned __int64 v17; // r11
  wchar_t *v18; // rcx
  size_t v19; // rax
  wchar_t *v20; // rdx
  __int64 v21; // r8
  wchar_t v22; // cx
  WCHAR *v23; // r12
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  WCHAR *v27; // rbx
  HRESULT v28; // eax
  WCHAR v29; // ax
  WCHAR *v30; // rax
  const wchar_t *v31; // r8
  size_t v32; // rdx
  wchar_t *v33; // rcx
  DWORD v34; // [rsp+28h] [rbp-70h]
  BOOL IsUNCEx; // [rsp+30h] [rbp-68h]
  size_t pcchRemaining; // [rsp+38h] [rbp-60h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-58h] BYREF
  __int64 v38; // [rsp+48h] [rbp-50h]
  PCWSTR ppszServer; // [rsp+50h] [rbp-48h] BYREF
  size_t v40; // [rsp+A8h] [rbp+10h]
  int v41; // [rsp+B8h] [rbp+20h]

  v40 = cchPathOut;
  v38 = 0LL;
  v5 = dwFlags;
  v6 = cchPathOut;
  result = StringCchCopyW(pszPathOut, cchPathOut, &Class);
  v9 = result;
  if ( result < 0 )
    return result;
  if ( v6 > 0x8000 )
    return -2147024809;
  if ( v6 <= 0x104 )
    v5 &= ~1u;
  v10 = v5 & 1;
  v41 = v10;
  if ( !v10 && v6 > 0x104 )
  {
    v6 = 260LL;
    v40 = 260LL;
  }
  pcchRemaining = v6;
  v11 = v6;
  IsUNCEx = PathIsUNCEx(pszPathIn, &ppszServer);
  if ( IsUNCEx )
  {
    if ( v10 )
    {
      v38 = 6LL;
      v28 = StringCchCopyExW(pszPathOut, v6, L"\\\\?\\UNC\\", &ppszDestEnd, &pcchRemaining, v34);
    }
    else
    {
      v28 = StringCchCopyExW(pszPathOut, v6, L"\\\\", &ppszDestEnd, &pcchRemaining, v34);
    }
    v12 = ppszServer;
    goto LABEL_86;
  }
  ppszDestEnd = pszPathOut;
  v12 = pszPathIn;
  v13 = pszPathOut;
  IsEqualWorker = StrIsEqualWorker(pszPathIn, L"\\\\?\\", 4LL);
  if ( IsEqualWorker )
  {
    if ( iswalpha(pszPathIn[4]) && pszPathIn[5] == 58 )
    {
      v6 = v40;
      v12 = pszPathIn + 4;
    }
    else
    {
      v6 = v40;
      IsEqualWorker = 0;
    }
  }
  else if ( iswalpha(*pszPathIn) )
  {
    IsEqualWorker = pszPathIn[1] == 58;
  }
  if ( v41 && IsEqualWorker )
  {
    v38 = 4LL;
    v28 = StringCchCopyExW(pszPathOut, v6, L"\\\\?\\", &ppszDestEnd, &pcchRemaining, v34);
LABEL_86:
    v11 = pcchRemaining;
    v9 = v28;
    v13 = ppszDestEnd;
  }
  if ( v41 && v38 && v6 <= v38 + 260 )
  {
    v12 = pszPathIn;
    v13 = pszPathOut;
    if ( v6 > 0x104 )
      v6 = 260LL;
    v38 = 0LL;
    v11 = v6;
    v9 = StringCchCopyW(pszPathOut, v6, &Class);
  }
  if ( v9 < 0 )
  {
LABEL_94:
    StringCchCopyW(pszPathOut, v6, &Class);
    if ( v9 == -2147024774 )
    {
      if ( !v41 )
      {
        if ( v6 != 260 )
          return v9;
        return -2147024690;
      }
      if ( v6 == 0x8000 )
        return -2147024690;
    }
    return v9;
  }
  while ( *v12 )
  {
    v15 = wcschr(v12, 0x5Cu);
    v16 = v15;
    if ( v15 )
    {
      v17 = v15 - v12;
    }
    else
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v12[v17] );
    }
    if ( v17 > 0x100 && !v41 || v17 >= 0x8000 )
    {
      v9 = -2147024690;
      goto LABEL_94;
    }
    switch ( v17 )
    {
      case 1uLL:
        if ( *v12 == 46 )
        {
          if ( v15 )
          {
            v12 = v15 + 1;
          }
          else
          {
            ++v12;
            if ( v13 > pszPathOut && !PathCchIsRoot(pszPathOut) )
              v9 = StringCchCopyW(--v13, ++v11, &Class);
          }
          goto LABEL_38;
        }
        break;
      case 2uLL:
        if ( *v12 == 46 && v12[1] == 46 )
        {
          if ( v13 <= pszPathOut || PathCchIsRoot(pszPathOut) )
          {
            if ( v16 )
              v12 = v16 + 1;
            else
              v12 += 2;
          }
          else
          {
            if ( pszPathOut >= --v13 )
            {
LABEL_68:
              v13 = 0LL;
            }
            else
            {
              while ( *--v13 != 92 )
              {
                if ( pszPathOut >= v13 )
                  goto LABEL_68;
              }
            }
            v11 = v6;
            if ( v13 )
              v11 = v6 - (v13 - pszPathOut);
            else
              v13 = pszPathOut;
            v9 = StringCchCopyW(v13, v11, &Class);
            v12 += 2;
          }
          goto LABEL_38;
        }
        break;
      case 0uLL:
        v17 = *v12 == 92;
        break;
    }
    v9 = 0;
    if ( v11 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v11 )
        *v13 = 0;
      goto LABEL_36;
    }
    v18 = v13;
    v19 = v11;
    v9 = 0;
    if ( v11 )
    {
      v20 = v13;
      v9 = 0;
      v21 = 0LL;
      while ( v17 - v11 + v19 )
      {
        v22 = *(wchar_t *)((char *)v20 + (char *)v12 - (char *)v13);
        if ( !v22 )
          break;
        *v20 = v22;
        ++v21;
        ++v20;
        if ( !--v19 )
          goto LABEL_115;
      }
      if ( v19 )
        goto LABEL_34;
LABEL_115:
      --v20;
      v9 = -2147024774;
      --v21;
LABEL_34:
      *v20 = 0;
      v19 = v11 - v21;
      v18 = &v13[v21];
LABEL_35:
      v13 = v18;
      v11 = v19;
LABEL_36:
      if ( v9 == -2147024774 && v17 == 1 && *v12 == 92 )
      {
        v29 = v12[1];
        if ( !v29 || v29 == 46 && !v12[2] )
          break;
        if ( v11 == 1 && v29 == 46 && v12[2] == 46 )
        {
          *v13 = 0;
          v11 = 0LL;
          ++v13;
          v9 = 0;
        }
      }
      goto LABEL_37;
    }
    if ( !v17 || !*v12 )
      goto LABEL_35;
    if ( v13 )
    {
      v9 = -2147024774;
      goto LABEL_35;
    }
    v9 = -2147024809;
LABEL_37:
    v12 += v17;
LABEL_38:
    if ( v9 < 0 )
      goto LABEL_94;
  }
  if ( v13 > pszPathOut )
  {
    v23 = v13 - 1;
    if ( *v23 == 46 )
    {
      while ( v23 != pszPathOut )
      {
        v30 = v23 - 1;
        if ( *(v23 - 1) != 42 )
        {
          *v23-- = 0;
          if ( *v30 == 46 )
            continue;
        }
        goto LABEL_42;
      }
      *v23 = 0;
    }
  }
LABEL_42:
  v24 = -1LL;
  v25 = -1LL;
  while ( pszPathOut[++v25] != 0 )
    ;
  v27 = &pszPathOut[v25];
  if ( v27 >= pszPathOut + 7 )
  {
    if ( (unsigned int)StrIsEqualWorker(v27 - 7, L"::$DATA", 7LL) )
      *(v27 - 7) = 0;
    v24 = -1LL;
  }
  if ( v38 )
  {
    do
      ++v24;
    while ( pszPathOut[v38 + v24] );
    if ( v24 < 0x104 )
    {
      if ( IsUNCEx )
      {
        v31 = pszPathOut + 8;
        v32 = v6 - 2;
        v33 = pszPathOut + 2;
      }
      else
      {
        v31 = pszPathOut + 4;
        v32 = v6;
        v33 = pszPathOut;
      }
      StringCchCopyW(v33, v32, v31);
    }
  }
  if ( v6 > 1 && !*pszPathOut )
    *(_DWORD *)pszPathOut = 92;
  if ( v6 > 3 && pszPathOut[1] == 58 && !pszPathOut[2] )
    *((_DWORD *)pszPathOut + 1) = 92;
  return 0;
}
