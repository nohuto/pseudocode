/*
 * XREFs of PathMakeUniqueNameEx @ 0x18011F77C
 * Callers:
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 *     PathMakeUniqueName @ 0x18021E160 (PathMakeUniqueName.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathFileExistsForUniqueName @ 0x18011FC80 (PathFileExistsForUniqueName.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathMakeUniqueNameEx(
        char *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        WCHAR *a4,
        char *pszPath,
        int a6,
        int *a7)
{
  WCHAR *v8; // r13
  int v10; // esi
  size_t v11; // rsi
  __int64 v12; // r12
  PWSTR v13; // r15
  LPWSTR v14; // rax
  unsigned __int64 v15; // rbx
  char *v16; // r15
  unsigned __int64 v17; // rcx
  unsigned int v18; // r8d
  int v19; // r14d
  __int64 v20; // rax
  int v21; // ecx
  int i; // esi
  WCHAR *v23; // r12
  __int64 v24; // r13
  WCHAR v26; // ax
  _WORD *v27; // rdx
  unsigned __int16 *v28; // r8
  LPWSTR ExtensionW; // rax
  __int64 v30; // rsi
  const WCHAR *v31; // r13
  LPWSTR v32; // rax
  __int64 v33; // rax
  __int64 v35; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v36; // [rsp+28h] [rbp-D8h]
  PWSTR ppszEnd; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v39[264]; // [rsp+260h] [rbp+160h] BYREF

  v8 = a4;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  if ( !a2 || !a1 )
    return 0LL;
  *(_WORD *)a1 = 0;
  if ( !a4 )
    v8 = a3;
  if ( pszPath )
  {
    v11 = a2;
    if ( (int)StringCchCopyW(a1, a2, pszPath) < 0
      || (v10 = PathCchAddBackslashEx((PWSTR)a1, v11, &ppszEnd, 0LL), v10 < 0) )
    {
      *(_WORD *)a1 = 0;
      return 0LL;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&pszPath[2 * v12] );
  }
  else
  {
    v12 = 0LL;
    ppszEnd = (PWSTR)a1;
  }
  if ( !v8 || !IsLFNDriveW((LPCWSTR)pszPath) )
  {
    if ( !a3 )
      return 0LL;
    v8 = a3;
    ExtensionW = PathFindExtensionW(a3);
    v16 = (char *)ExtensionW;
    if ( ExtensionW )
    {
      v30 = -1LL;
      do
        ++v30;
      while ( ExtensionW[v30] );
    }
    else
    {
      v30 = 0LL;
    }
    v36 = v30 + 8;
    if ( (int)StringCchCopyW((char *)Buffer, 260LL, (char *)L"%d") < 0 )
    {
      *(_WORD *)a1 = 0;
      return 0LL;
    }
    v15 = (v16 - (char *)a3) >> 1;
    if ( v15 > 1 )
    {
      v31 = &a3[v15];
      do
      {
        v32 = CharPrevW(a3, v31);
        if ( v32 != v31 - 1 )
          break;
        if ( (unsigned __int16)(*v32 - 48) > 9u )
          break;
        --v15;
        --v31;
      }
      while ( v15 > 1 );
      v8 = a3;
    }
    v18 = a2;
    if ( v15 > 7 )
      v15 = 7LL;
    while ( v30 + v15 + v12 + 1 > a2 - 1 && v15 > 1 )
      --v15;
    v19 = 1;
    if ( v15 )
    {
      i = 100;
      if ( v15 == 1 )
        i = 10;
      goto LABEL_28;
    }
    goto LABEL_83;
  }
  v36 = 0LL;
  v13 = StrChrW(v8, 0x28u);
  if ( v13 )
  {
    do
    {
      v26 = v13[1];
      v27 = v13 + 1;
      while ( v26 && (unsigned __int16)(v26 - 48) <= 9u )
        v26 = *++v27;
      if ( *v27 == 41 )
        break;
      v13 = StrChrW(v13 + 1, 0x28u);
    }
    while ( v13 );
    if ( v13 )
    {
      v16 = (char *)(v13 + 1);
      v15 = (v16 - (char *)v8) >> 1;
      while ( *(_WORD *)v16 && (unsigned __int16)(*(_WORD *)v16 - 48) <= 9u )
        v16 += 2;
      v28 = L"%d";
      goto LABEL_57;
    }
  }
  v14 = PathFindExtensionW(v8);
  v15 = v14 - v8;
  v16 = (char *)v14;
  if ( !LoadStringW(g_hinst, 0x10E1u, Buffer, 260) )
  {
    v28 = L" (%d)";
LABEL_57:
    v10 = StringCchCopyW((char *)Buffer, 260LL, (char *)v28);
  }
  if ( v10 < 0 )
    goto LABEL_58;
  v17 = -1LL;
  do
    ++v17;
  while ( Buffer[v17] );
  if ( v17 < 2 )
  {
LABEL_58:
    *(_WORD *)a1 = 0;
    return 0LL;
  }
  v18 = a2;
  v19 = a6;
  v20 = a2 - v17 - v15 - v12 + 2;
  if ( a2 - v17 - v15 - v12 != -2LL )
  {
    v21 = a6 + 10000;
    if ( a6 >= 2147473647 )
      v21 = 0x7FFFFFFF;
    for ( i = 1; i < 214748364; i *= 10 )
    {
      if ( !v20 )
        break;
      --v20;
    }
    if ( v21 < i )
      i = v21;
    goto LABEL_28;
  }
LABEL_83:
  i = v19;
LABEL_28:
  v35 = 2LL * v18;
  if ( (int)StringCchCopyNW((char *)ppszEnd, (__int64)&a1[v35 - (_QWORD)ppszEnd] >> 1, (char *)v8, v15) >= 0 )
  {
    v23 = &ppszEnd[v15];
    if ( v19 < i )
    {
      v24 = v35;
      while ( (int)StringCchPrintfW(v39, 260LL, Buffer, (unsigned int)v19, v35) >= 0 )
      {
        if ( (int)StringCchCatW(v39, 260LL, v16) < 0 )
          goto LABEL_39;
        if ( v36 )
        {
          if ( !v15 )
            goto LABEL_39;
          do
          {
            v33 = -1LL;
            do
              ++v33;
            while ( v39[v33] );
            if ( v15 + v33 <= v36 )
              break;
            v23 = CharPrevW(ppszEnd, v23);
            --v15;
          }
          while ( v15 );
          v24 = v35;
          if ( !v15 )
          {
LABEL_39:
            *(_WORD *)a1 = 0;
            return 0LL;
          }
        }
        if ( (int)StringCchCopyW((char *)v23, (__int64)&a1[v24 - (_QWORD)v23] >> 1, (char *)v39) < 0 )
          break;
        if ( !(unsigned int)PathFileExistsForUniqueName(a1, 0LL) )
        {
          if ( a7 )
            *a7 = v19;
          return 1LL;
        }
        if ( ++v19 >= i )
          break;
      }
    }
  }
  *(_WORD *)a1 = 0;
  return 0LL;
}
