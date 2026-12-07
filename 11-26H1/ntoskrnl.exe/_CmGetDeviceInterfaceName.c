/*
 * XREFs of _CmGetDeviceInterfaceName
 * Callers:
 *     IoGetDeviceInterfaceAlias
 *     IopRegisterDeviceInterface
 * Callees:
 *     PnpIsValidGuidString
 *     RtlStringCchCopyExW
 */

__int64 __fastcall CmGetDeviceInterfaceName(
        __int64 a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        char a5,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _DWORD *a8)
{
  const wchar_t *v10; // r14
  __int64 v11; // rcx
  const wchar_t *i; // rax
  int v13; // ecx
  int v14; // r8d
  const wchar_t *j; // r9
  wchar_t v16; // dx
  NTSTATUS v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  const wchar_t *k; // rdx
  wchar_t v24; // ax
  NTSTRSAFE_PWSTR v25; // r13
  const wchar_t *v26; // r8
  NTSTRSAFE_PWSTR v27; // r8
  size_t v28; // rdx
  __int64 v29; // r15
  const wchar_t *v30; // rsi
  __int64 v31; // r11
  __int64 v32; // r10
  size_t v33; // rax
  NTSTRSAFE_PWSTR v34; // r9
  size_t v35; // r10
  wchar_t *v36; // rsi
  _WORD *m; // rax
  size_t v38; // rdx
  const wchar_t *v39; // r11
  size_t v40; // rax
  NTSTRSAFE_PWSTR v41; // r10
  __int64 v42; // r9
  __int64 v43; // rdx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+30h] [rbp-10h] BYREF
  __int64 v45; // [rsp+38h] [rbp-8h]
  size_t pcchRemaining; // [rsp+80h] [rbp+40h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+88h] [rbp+48h]

  pszSrc = a2;
  v45 = 0LL;
  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  v10 = a2;
  if ( !PnpIsValidGuidString(a2) || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = 200LL;
  for ( i = a3; *i; ++i )
  {
    if ( !--v11 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v13 = 0;
  v14 = 1;
  for ( j = a3; ; ++j )
  {
    v16 = *j;
    if ( !*j )
    {
      break;
    }
    if ( (unsigned __int16)(v16 - 33) > 0x5Eu || v16 == 44 )
    {
      return (unsigned int)-1073741811;
    }
    if ( v16 == 92 )
    {
      if ( !v13 )
      {
        return (unsigned int)-1073741811;
      }
      v13 = 0;
      ++v14;
    }
    else
    {
      ++v13;
    }
  }
  if ( !v13 || v14 != 3 )
  {
    return (unsigned int)-1073741811;
  }
  v18 = -1LL;
  if ( a4 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a4[v19] );
    if ( (unsigned __int64)(v19 - 1) > 0x102 )
    {
      return (unsigned int)-1073741811;
    }
    for ( k = a4; ; ++k )
    {
      v24 = *k;
      if ( !*k )
      {
        break;
      }
      if ( v24 == 92 || v24 == 47 )
      {
        return (unsigned int)-1073741773;
      }
    }
  }
  else
  {
    v19 = 0LL;
  }
  do
  {
    ++v18;
  }
  while ( a3[v18] );
  v20 = v18 + 44;
  v21 = v19 + 2;
  if ( !v19 )
  {
    v21 = v20;
  }
  if ( v21 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( a8 )
  {
    *a8 = v21;
  }
  if ( (unsigned int)v21 > (unsigned int)cchDest )
  {
    return (unsigned int)-1073741789;
  }
  v25 = pszDest;
  v26 = L"\\??\\";
  if ( !a5 )
  {
    v26 = L"\\\\?\\";
  }
  v17 = RtlStringCchCopyExW(pszDest, (unsigned int)cchDest, v26, &ppszDestEnd, &pcchRemaining, 0x900u);
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  v17 = RtlStringCchCopyExW(ppszDestEnd, pcchRemaining, a3, &ppszDestEnd, &pcchRemaining, 0x900u);
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  v27 = ppszDestEnd;
  v28 = pcchRemaining;
  if ( !ppszDestEnd && pcchRemaining || pcchRemaining > 0x7FFFFFFF )
  {
    goto LABEL_74;
  }
  v29 = 2147483646LL;
  if ( pcchRemaining )
  {
    v30 = L"#";
    v17 = 0;
    v31 = 0LL;
    v32 = 2147483646LL;
    v33 = pcchRemaining;
    v34 = ppszDestEnd;
    while ( v32 )
    {
      if ( *v30 != (_WORD)v45 )
      {
        *v34++ = *v30++;
        --v32;
        ++v31;
        if ( --v33 )
        {
          continue;
        }
      }
      if ( !v33 )
      {
        --v34;
        v17 = STATUS_BUFFER_OVERFLOW;
        --v31;
      }
      break;
    }
    *v34 = 0;
    v35 = v28 - v31;
    v36 = &v27[v31];
    if ( v17 < 0 )
    {
      v43 = v28 & 0x7FFFFFFFFFFFFFFFLL;
      if ( v43 )
      {
        v36 = v27;
        *v27 = 0;
        v35 = v43;
      }
    }
    v10 = pszSrc;
  }
  else
  {
    if ( !ppszDestEnd )
    {
      return (unsigned int)-1073741811;
    }
    v36 = ppszDestEnd;
    v17 = STATUS_BUFFER_OVERFLOW;
    v35 = 0LL;
  }
  ppszDestEnd = v36;
  pcchRemaining = v35;
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  v17 = RtlStringCchCopyExW(v36, v35, v10, &ppszDestEnd, &pcchRemaining, 0x900u);
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  for ( m = v25 + 4; *m; ++m )
  {
    if ( *m == 92 || *m == 47 )
    {
      *m = 35;
    }
  }
  if ( !v19 )
  {
    return (unsigned int)v17;
  }
  if ( (v27 = ppszDestEnd, v38 = pcchRemaining, !ppszDestEnd) && pcchRemaining || pcchRemaining > 0x7FFFFFFF )
  {
LABEL_74:
    *v27 = 0;
    return (unsigned int)-1073741811;
  }
  if ( !pcchRemaining )
  {
    if ( ppszDestEnd )
    {
      return (unsigned int)-2147483643;
    }
    return (unsigned int)-1073741811;
  }
  v39 = L"\\";
  v40 = pcchRemaining;
  v41 = ppszDestEnd;
  v17 = 0;
  v42 = 0LL;
  while ( v29 )
  {
    if ( *v39 )
    {
      *v41++ = *v39++;
      --v29;
      ++v42;
      if ( --v40 )
      {
        continue;
      }
    }
    if ( !v40 )
    {
      --v41;
      v17 = STATUS_BUFFER_OVERFLOW;
      --v42;
    }
    break;
  }
  *v41 = 0;
  if ( v17 < 0 )
  {
    if ( (v38 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
    {
      *v27 = 0;
    }
  }
  else
  {
    return (unsigned int)RtlStringCchCopyExW(&v27[v42], v38 - v42, a4, &ppszDestEnd, &pcchRemaining, 0x900u);
  }
  return (unsigned int)v17;
}
