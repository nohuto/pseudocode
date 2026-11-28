/*
 * XREFs of ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804DF798
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DCE00 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804DE50C (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804DFB6C (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _DDE_EvaluateCommandLine(
        struct _DDECONV *a1,
        unsigned __int16 *a2,
        WCHAR *pszPath,
        unsigned __int16 *a4,
        LPWSTR *ppwsz)
{
  unsigned __int16 *v7; // rbx
  WCHAR *v9; // rsi
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rdi
  const WCHAR *i; // rbx
  int v14; // ebx
  unsigned int v15; // r10d
  int v16; // eax
  __int64 v17; // rdi
  void (__fastcall *v18)(__int64, const WCHAR *); // rbx
  BOOL IsUNCW; // eax
  const WCHAR *v20; // rdx
  unsigned __int16 *FileNameW; // rax
  PWSTR ppszApplication; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszParameters; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR dirs[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR sz[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPatha[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR v28[264]; // [rsp+470h] [rbp+370h] BYREF
  _BYTE v29[528]; // [rsp+680h] [rbp+580h] BYREF

  v7 = a2;
  v9 = 0LL;
  *ppwsz = 0LL;
  if ( *a2 == 34 )
  {
    v10 = StrDupW(a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 )
      {
        v12 = &v9[v11 - 1];
        if ( *v12 == 34 )
        {
          for ( i = v9 + 1; i < v12; i = CharNextW(i) )
          {
            if ( !(unsigned int)PathIsValidCharW(*i, 1020LL) )
            {
              PathUnquoteSpacesW(v9);
              break;
            }
          }
        }
      }
      v7 = v9;
    }
  }
  v14 = StringCchCopyW(pszPatha, 0x104uLL, v7);
  if ( v14 >= 0 )
  {
    if ( (int)PathSeperateArgs(pszPatha, v29, v15, 0LL) >= 0 )
    {
      if ( pszPath )
      {
        dirs[0] = pszPath;
        dirs[1] = 0LL;
        PathResolve(pszPatha, dirs, 3u);
      }
      PathComposeWithArgs(pszPatha, v29);
    }
    ppszApplication = 0LL;
    ppszParameters = 0LL;
    v14 = SHEvaluateSystemCommandTemplate(pszPatha, &ppszApplication, 0LL, &ppszParameters);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, PWSTR))(**((_QWORD **)a1 + 5) + 88LL))(*((_QWORD *)a1 + 5), ppszParameters);
      if ( (*(_BYTE *)a1 & 1) != 0 && PathIsUNCW(ppszApplication) )
      {
        v16 = lstrlenW(ppszApplication);
        v14 = _DDE_RemapShare(a1, ppszApplication, v16 + 1);
      }
      if ( v14 >= 0 )
      {
        if ( !pszPath || !*pszPath )
        {
          StringCchCopyW(v28, 0x104uLL, ppszApplication);
          PathRemoveFileSpecW(v28);
          pszPath = v28;
        }
        v17 = *((_QWORD *)a1 + 5);
        v18 = *(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v17 + 72LL);
        IsUNCW = PathIsUNCW(pszPath);
        v20 = &pszStart;
        if ( !IsUNCW )
          v20 = pszPath;
        v18(v17, v20);
        dirs[0] = 0LL;
        v14 = SHParseDisplayName(ppszApplication, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v14 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
            v14 = 1;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**((_QWORD **)a1 + 5) + 40LL))(*((_QWORD *)a1 + 5), dirs[0]);
          ILFree((LPITEMIDLIST)dirs[0]);
        }
        if ( !v14 )
        {
          if ( a4 && *a4 )
          {
            v14 = StringCchCopyW(sz, 0x104uLL, a4);
          }
          else
          {
            FileNameW = PathFindFileNameW(ppszApplication);
            v14 = StringCchCopyW(sz, 0x104uLL, FileNameW);
            if ( v14 >= 0 )
            {
              PathRemoveExtensionW(sz);
              CharLowerW(sz);
              CharUpperBuffW(sz, 1u);
            }
          }
          if ( v14 >= 0 )
          {
            FileName_MakeLegal(sz);
            v14 = SHStrDupW(sz, ppwsz);
          }
        }
      }
      CoTaskMemFree(ppszApplication);
      CoTaskMemFree(ppszParameters);
    }
  }
  LocalFree(v9);
  return (unsigned int)v14;
}
