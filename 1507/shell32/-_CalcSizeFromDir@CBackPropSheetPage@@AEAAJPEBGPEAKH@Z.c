/*
 * XREFs of ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804C2400
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804C2400 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C3BAC (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1804C0FD8 (-IsValidWallpaperType@@YAHPEBG@Z.c)
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x1804C218C (-_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804C2400 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_CalcSizeFromDir(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int a4)
{
  HRESULT v5; // ebx
  char *FirstFileW; // rsi
  HRESULT v7; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR pszPathOut[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v5 = 0;
  if ( *a3 < 0x1F4 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, a2, L"*.*");
    if ( v5 >= 0 )
    {
      FirstFileW = (char *)FindFirstFileW(pszPathOut, &FindFileData);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( *a3 < 0x1F4 )
        {
          do
          {
            if ( FindFileData.cFileName[0] == 46
              && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
            {
              continue;
            }
            if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
            {
              if ( !a4 )
                continue;
              v5 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v5 < 0 )
                continue;
              v7 = CBackPropSheetPage::_CalcSizeFromDir(this, pszPathIn, a3, a4);
            }
            else
            {
              if ( !(unsigned int)IsValidWallpaperType(FindFileData.cFileName) )
                continue;
              v5 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v5 < 0 )
                continue;
              v7 = CBackPropSheetPage::_CalcSizeForFile(this, (char *)pszPathIn, &FindFileData, a3);
            }
            v5 = v7;
          }
          while ( FindNextFileW(FirstFileW, &FindFileData) && *a3 < 0x1F4 );
        }
        FindClose(FirstFileW);
      }
    }
  }
  return (unsigned int)v5;
}
