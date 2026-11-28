/*
 * XREFs of ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18002A3F0
 * Callers:
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180028800 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18002B248 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 *     ?_CopySecondaryTiles@@YAKPEAX@Z @ 0x1801F0960 (-_CopySecondaryTiles@@YAKPEAX@Z.c)
 *     ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803D2370 (-LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall FileEnumerator(
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        __int64 a3,
        char a4,
        int (*pObjectName)(void *, const unsigned __int16 *, unsigned int),
        void *a6)
{
  HRESULT v8; // ebx
  HANDLE FirstFileW; // rsi
  int v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v15[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v8 >= 0 )
  {
    v8 = -2147023727;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v11 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))pObjectName)(a6, 0LL, 0LL);
      v8 = v11;
      if ( a4 || v11 >= 0 )
      {
        do
        {
          if ( FindFileData.cFileName[0] != 46
            || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
          {
            v12 = PathCchCombine(v15, 0x104uLL, pszPathIn, FindFileData.cFileName);
            if ( v12 >= 0 )
              v12 = ((__int64 (__fastcall *)(void *, WCHAR *, _QWORD))pObjectName)(
                      a6,
                      v15,
                      FindFileData.dwFileAttributes);
            if ( v8 >= 0 )
              v8 = v12;
          }
        }
        while ( (a4 || v8 >= 0) && FindNextFileW(FirstFileW, &FindFileData) );
      }
      v13 = ((__int64 (__fastcall *)(void *, _QWORD, __int64))pObjectName)(a6, 0LL, 1LL);
      if ( v8 >= 0 )
        v8 = v13;
      FindClose(FirstFileW);
    }
  }
  return (unsigned int)v8;
}
