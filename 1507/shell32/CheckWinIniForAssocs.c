/*
 * XREFs of CheckWinIniForAssocs @ 0x18020AC60
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488670 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x180208BE8 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x180208F50 (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x18020A348 (-_PathIsExe@@YAHPEBG@Z.c)
 *     RegGetValueString @ 0x18020D57C (RegGetValueString.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

HLOCAL __fastcall CheckWinIniForAssocs(__int64 a1)
{
  int v1; // r15d
  HLOCAL result; // rax
  LPWSTR v3; // r14
  WCHAR *i; // rdi
  PWSTR v5; // rax
  PWSTR v6; // rbx
  unsigned __int64 v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // rsi
  __int64 v10; // r8
  const WCHAR *FileNameW; // rax
  const WCHAR *v12; // rax
  char *v13; // rsi
  WCHAR *v14; // r15
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // bx
  __int64 v17; // rax
  int cbData; // [rsp+28h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszStr1[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v22[264]; // [rsp+468h] [rbp+360h] BYREF

  v1 = 0;
  wcscpy(pszStr1, L".");
  result = (HLOCAL)_AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 64, 0x1000uLL, lpReturnedString);
  if ( (int)result >= 0 )
  {
    v3 = lpReturnedString[0];
    if ( (int)GetProfileSectionW(L"Extensions", lpReturnedString[0], 0x1000u) < 4094 )
    {
      i = v3;
      if ( *v3 )
      {
        do
        {
          v5 = StrChrW(i, 0x3Du);
          v6 = v5;
          if ( v5 )
          {
            pszStr1[0] = 46;
            StringCchCopyNW((char *)&pszStr1[1], 259LL, (char *)i, v5 - i);
            v7 = -1LL;
            do
              ++v7;
            while ( pszStr1[v7] );
            if ( v7 <= 4 )
            {
              for ( i = v6 + 1; *i == 32; ++i )
                ;
              v8 = StrChrW(i, 0x5Eu);
              v9 = v8;
              if ( v8 )
              {
                StringCchCopyNW((char *)pszPath, 260LL, (char *)i, v8 - i);
                if ( _PathIsExe((char *)pszPath) )
                {
                  if ( !ReservedExtension((char *)pszStr1) )
                  {
                    if ( (unsigned int)Reg_ShellOpenForExtension(pszStr1, pszPath, v10, v22, cbData, i) )
                    {
                      if ( !(unsigned int)RegGetValueString(
                                            -2147483646,
                                            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            (unsigned int)pszStr1,
                                            (unsigned int)v22,
                                            260) )
                        SHRegSetStringW(
                          -2147483646LL,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          i);
                    }
                    else
                    {
                      if ( !StrCmpICW(pszStr1, L".dgw") )
                      {
                        FileNameW = PathFindFileNameW(pszPath);
                        if ( !StrCmpICW(FileNameW, L"designw.exe ") )
                        {
                          RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, L"HDesign", 0);
                          StringCchCopyW((char *)v22, 260LL, (char *)L"HDesign");
                        }
                      }
                      if ( StrCmpICW(pszStr1, L".WOC")
                        || (v12 = PathFindFileNameW(pszPath), StrCmpICW(v12, L"WINORG.EXE ")) )
                      {
                        SHRegSetStringW(
                          -2147483646LL,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          i);
                        StringCchCatW(pszPath, 260LL, (char *)L"%1");
                        v13 = (char *)(v9 + 1);
                        v14 = pszStr1;
                        v15 = *(_WORD *)v13;
                        if ( *(_WORD *)v13 )
                        {
                          do
                          {
                            v16 = (unsigned __int16)CharLowerW((LPWSTR)v15);
                            if ( v16 != (unsigned __int16)CharLowerW((LPWSTR)*v14) )
                              break;
                            v13 += 2;
                            ++v14;
                            v15 = *(_WORD *)v13;
                          }
                          while ( *(_WORD *)v13 );
                          if ( *(_WORD *)v13 )
                            StringCchCatW(pszPath, 260LL, v13);
                        }
                        if ( v22[0] )
                          StringCchCopyW((char *)pszStr1, 260LL, (char *)v22);
                        StringCchCatW(pszStr1, 260LL, (char *)L"\\shell\\open\\command");
                        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
                        v1 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          v17 = -1LL;
          do
            ++v17;
          while ( i[v17] );
          i += v17 + 1;
        }
        while ( *i );
        if ( v1 )
          SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      }
    }
    return LocalFree(v3);
  }
  return result;
}
