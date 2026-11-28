/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x180030014
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18001D3F4 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplate @ 0x18002FFF0 (SHEvaluateSystemCommandTemplate.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x180030370 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_EvaluateRelativeInPlace@@YAJPEAGK@Z @ 0x1800303DC (-_EvaluateRelativeInPlace@@YAJPEAGK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1800B5C58 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x1800BD964 (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        char a2,
        LPWSTR *a3,
        unsigned __int16 **a4,
        LPWSTR *a5)
{
  unsigned __int16 *v6; // rsi
  WCHAR v7; // dx
  PWSTR v8; // rax
  __int64 v9; // r12
  unsigned __int16 *v10; // rdi
  WCHAR *FileNameW; // r15
  HRESULT v12; // ebx
  int v13; // r15d
  int v14; // edx
  LPWSTR *v15; // rax
  HRESULT v16; // eax
  __int64 v17; // rcx
  const WCHAR *v18; // rsi
  __int64 v20; // rax
  unsigned int v21; // edx
  HRESULT v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdi
  LPWSTR *v25; // rdi
  unsigned int v26; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v28; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h]
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppwsz = a3;
  v6 = a1;
  if ( *a1 == 34 )
  {
    v7 = 34;
    ++a1;
  }
  else
  {
    v7 = 32;
  }
  v8 = StrChrW(a1, v7);
  v9 = -1LL;
  if ( v8 )
  {
    v10 = v8 + 1;
    if ( *v6 == 34 && *v10 == 32 )
      v10 = v8 + 2;
  }
  else
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v6[v20] );
    v10 = &v6[v20];
  }
  v28 = v10;
  FileNameW = psz;
  v12 = StringCchCopyNW(psz, 0x104uLL, v6, v10 - v6);
  if ( v12 >= 0 )
  {
    StrTrimW(psz, L" \t");
    if ( psz[0] == 34 )
    {
      v13 = 1;
      PathUnquoteSpacesW(psz);
    }
    else
    {
      v13 = 0;
    }
    if ( (unsigned int)PathIsAbsolute(psz) )
    {
      if ( (a2 & 1) != 0 && v13 )
      {
        v12 = 0;
      }
      else
      {
        v12 = -2147024893;
        if ( !v13 && (unsigned int)_PathMatchesProgramFiles(psz) || (v12 = _PathExeExists(psz), v12 < 0) && !v13 )
        {
          if ( *v10 )
          {
            v22 = _EvaluateUnquotedSpaces(v6, v14, v12, psz, v26, (const unsigned __int16 **)&v28);
            v10 = v28;
            v12 = v22;
          }
        }
      }
      goto LABEL_14;
    }
    if ( !PathIsFileSpecW(psz) )
    {
      v12 = -2147024891;
LABEL_14:
      FileNameW = psz;
      goto LABEL_15;
    }
    v12 = _EvaluateRelativeInPlace(psz, v21);
    FileNameW = PathFindFileNameW(psz);
  }
LABEL_15:
  v15 = ppwsz;
  *ppwsz = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v12 >= 0 )
  {
    v16 = SHStrDupW(psz, v15);
    v18 = &pvParam;
    v12 = v16;
    if ( v10 )
      v18 = v10;
    if ( v16 < 0 )
      goto LABEL_49;
    if ( a4 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( FileNameW[v23] );
      do
        ++v9;
      while ( v18[v9] );
      v24 = v23 + v9;
      v12 = _AllocArray<unsigned short,CTCoAllocPolicy>(v17, 1LL, v23 + v9 + 8, a4);
      if ( v12 < 0 )
        goto LABEL_49;
      v12 = StringCchPrintfW(*a4, v24 + 8, L"\"%s\" %s", FileNameW, v18);
    }
    if ( v12 >= 0 )
    {
      if ( a5 )
        v12 = SHStrDupW(v18, a5);
      if ( v12 >= 0 )
        return (unsigned int)v12;
    }
LABEL_49:
    v25 = ppwsz;
    if ( *ppwsz )
    {
      CoTaskMemFree(*ppwsz);
      *v25 = 0LL;
    }
    if ( a4 && *a4 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)v12;
}
