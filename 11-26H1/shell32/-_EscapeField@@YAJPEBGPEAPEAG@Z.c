/*
 * XREFs of ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1804605BC
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18045FA30 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 */

__int64 __fastcall _EscapeField(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rsi
  unsigned int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned __int64 v6; // rdi
  int v7; // ebx
  WCHAR *v8; // r14
  unsigned __int16 *v9; // rbp
  PWSTR v10; // rax
  PWSTR v11; // r13
  signed __int64 v12; // r15
  unsigned __int64 v13; // r12
  unsigned __int16 *v14; // r8
  LPCWSTR psz; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1;
  *a2 = 0LL;
  LODWORD(psz) = 0;
  v3 = lstrlenW(a1);
  if ( (int)ULongLongToUInt(3LL * v3, (unsigned int *)&psz) < 0 )
    return (unsigned int)-2147024809;
  v5 = (_DWORD)psz + 1;
  if ( (unsigned int)((_DWORD)psz + 1) > 0x20000 )
    return (unsigned int)-2147024809;
  v6 = v5;
  psz = 0LL;
  v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 64, v5, &psz);
  if ( v7 >= 0 )
  {
    v8 = (WCHAR *)psz;
    v9 = (unsigned __int16 *)psz;
    *psz = 0;
    while ( 1 )
    {
      do
      {
        if ( v7 < 0 )
        {
LABEL_25:
          LocalFree(v8);
          return (unsigned int)v7;
        }
        if ( !*v2 )
          goto LABEL_24;
        v10 = StrPBrkW(v2, L":;\\=%&");
        v11 = v10;
        if ( !v10 )
        {
          v7 = StringCchCopyW(v9, v6, v2);
          if ( v7 < 0 )
            goto LABEL_25;
LABEL_24:
          v7 = SHStrDupW(v8, a2);
          goto LABEL_25;
        }
        v12 = (char *)v10 - (char *)v2;
        v13 = v10 - v2;
        v7 = StringCchCopyNW(v9, v6, v2, v13);
      }
      while ( v7 < 0 );
      v9 = (unsigned __int16 *)((char *)v9 + (v12 & 0xFFFFFFFFFFFFFFFEuLL));
      v6 -= v13;
      switch ( *v11 )
      {
        case '%':
          v14 = L"%25";
          goto LABEL_21;
        case '&':
          v14 = L"%26";
          goto LABEL_21;
        case ':':
          v14 = L"%3A";
          goto LABEL_21;
        case ';':
          v14 = L"%3B";
          goto LABEL_21;
      }
      if ( *v11 == 61 )
        break;
      if ( *v11 == 92 )
      {
        v14 = L"%5C";
LABEL_21:
        v7 = StringCchCopyW(v9, v6, v14);
        if ( v7 >= 0 )
        {
          v9 += 3;
          v2 = v11 + 1;
          v6 -= 3LL;
        }
      }
    }
    v14 = L"%3D";
    goto LABEL_21;
  }
  return (unsigned int)v7;
}
