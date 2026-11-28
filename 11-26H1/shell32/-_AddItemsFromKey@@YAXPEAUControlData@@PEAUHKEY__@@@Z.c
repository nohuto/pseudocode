/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x180087498
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180085B78 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180085E60 (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall _AddItemsFromKey(struct ControlData *a1, HKEY hKey)
{
  DWORD v3; // esi
  DWORD i; // edx
  HANDLE FirstFileW; // rdi
  int v6; // ebx
  HKEY hKeya; // [rsp+40h] [rbp-C0h] BYREF
  PVOID OldValue; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v11; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR ValueName[128]; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR Buffer[264]; // [rsp+5E0h] [rbp+4E0h] BYREF
  BYTE Data[528]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A00h] [rbp+900h] BYREF

  v13 = 0LL;
  hKeya = 0LL;
  v12 = 0LL;
  LODWORD(v12) = 1;
  v11 = 0LL;
  if ( !RegOpenKeyExW(hKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\CPLs", 0, 1u, &hKeya) )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      cbData = 520;
      cchValueName = 128;
      if ( RegEnumValueW(hKeya, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (unsigned int)SHExpandEnvironmentStringsW(Data, FileName, 260LL) )
      {
        memset_0(&FindFileData, 0, sizeof(FindFileData));
        FirstFileW = FindFirstFileW(FileName, &FindFileData);
        if ( FirstFileW != (HANDLE)-1LL )
        {
          if ( !IsOS_OS_WOW6432() )
            goto LABEL_14;
          if ( !GetSystemDirectoryW(Buffer, 0x104u) )
            goto LABEL_14;
          if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData.cFileName) < 0 )
            goto LABEL_14;
          OldValue = 0LL;
          if ( !Wow64DisableWow64FsRedirection(&OldValue) )
            goto LABEL_14;
          if ( PathFileExistsW(pszPathOut)
            || (v6 = 1, FileName == StrStrIW(FileName, Buffer)) && PathFileExistsW(FileName) )
          {
            v6 = 0;
          }
          Wow64RevertWow64FsRedirection(OldValue);
          if ( v6 )
          {
LABEL_14:
            *(FILETIME *)((char *)&v12 + 4) = FindFileData.ftCreationTime;
            HIDWORD(v12) = FindFileData.nFileSizeHigh;
            LODWORD(v13) = FindFileData.nFileSizeLow;
            _InsertModuleName(a1, FileName, (struct MODULECPLINFO *)&v11);
          }
          FindClose(FirstFileW);
        }
      }
      ++v3;
    }
    RegCloseKey(hKeya);
  }
}
