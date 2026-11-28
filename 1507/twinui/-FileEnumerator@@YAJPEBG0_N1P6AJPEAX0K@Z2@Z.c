/*
 * XREFs of ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18052E248
 * Callers:
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18052E1E0 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_DeleteTileFile@@YAJPEAXPEBGK@Z @ 0x18052E384 (-_DeleteTileFile@@YAJPEAXPEBGK@Z.c)
 */

__int64 __fastcall FileEnumerator(PCWSTR pszPathIn, PCWSTR pszMore)
{
  HRESULT v3; // ebx
  HANDLE FirstFileW; // rdi
  HRESULT v5; // eax
  int v6; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v9[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v3 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v3 >= 0 )
  {
    v3 = -2147023727;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v3 = _DeleteTileFile(0LL, 0LL, 0);
      do
      {
        if ( FindFileData.cFileName[0] != 46
          || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
        {
          v5 = PathCchCombine(v9, 0x104uLL, pszPathIn, FindFileData.cFileName);
          if ( v5 >= 0 )
            v5 = _DeleteTileFile(0LL, (const unsigned __int16 *)v9, FindFileData.dwFileAttributes);
          if ( v3 >= 0 )
            v3 = v5;
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) );
      v6 = _DeleteTileFile(0LL, 0LL, 1u);
      if ( v3 >= 0 )
        v3 = v6;
      FindClose(FirstFileW);
    }
  }
  return (unsigned int)v3;
}
