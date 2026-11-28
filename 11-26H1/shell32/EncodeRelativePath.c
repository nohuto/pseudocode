/*
 * XREFs of EncodeRelativePath @ 0x18002B01C
 * Callers:
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180516290 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW_0 @ 0x1802AD497 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802AD637 (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        LPCWSTR pszFile2)
{
  LPCWSTR v5; // rsi
  int v6; // r15d
  unsigned int i; // ebp
  const KNOWNFOLDERID *v11; // r13
  int v12; // eax
  __int64 v13; // r14
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h]

  v17 = a3;
  v5 = pszFile2;
  v6 = 0;
  for ( i = 0; i < a4; ++i )
  {
    v11 = (const KNOWNFOLDERID *)(a3 + 16LL * i);
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(v11, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v12 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      v13 = v12;
      if ( v12 )
      {
        if ( v12 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2(v11, a1, a2);
          StringCchCatW(a1, a2, &pszFile2[v13]);
          v6 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v17;
    if ( v6 )
      return;
  }
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      *a1 = 0;
    }
    else
    {
      v15 = 2147483646LL;
      do
      {
        if ( !v15 )
          break;
        if ( !*v5 )
          break;
        *a1++ = *v5++;
        --v15;
        --a2;
      }
      while ( a2 );
      v14 = a1 - 1;
      if ( a2 )
        v14 = a1;
      *v14 = 0;
    }
  }
}
