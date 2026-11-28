/*
 * XREFs of ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180085B78
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E7990 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803EB2F8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180085E60 (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x180087498 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_IsValidCplKey@@YAHPEBG@Z @ 0x1803DE06C (-_IsValidCplKey@@YAHPEBG@Z.c)
 */

__int64 __fastcall CPLD_GetModules(struct ControlData *a1)
{
  HDSA v2; // rax
  HDSA v4; // rax
  WCHAR *i; // rbx
  __int64 v6; // rax
  HANDLE FirstFileW; // rsi
  BOOL v8; // ebx
  PVOID OldValue; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v11; // [rsp+48h] [rbp-B8h]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  _WIN32_FIND_DATAW v13; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Buffer[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR ReturnedString[512]; // [rsp+6D0h] [rbp+5D0h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v2 = DSA_Create(40, 4);
  *((_QWORD *)a1 + 1) = v2;
  if ( !v2 )
    return 0LL;
  v4 = DSA_Create(24, 4);
  *(_QWORD *)a1 = v4;
  if ( !v4 )
  {
    DSA_Destroy(*((HDSA *)a1 + 1));
    *((_QWORD *)a1 + 1) = 0LL;
    return 0LL;
  }
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  GetSystemDirectoryW(Buffer, 0x104u);
  GetPrivateProfileStringW(L"MMCPL", 0LL, &c_szNULL, ReturnedString, 0x200u, L"control.ini");
  for ( i = ReturnedString; *i; i += v6 + 1 )
  {
    GetPrivateProfileStringW(L"MMCPL", i, &c_szNULL, (LPWSTR)&v13, 0x104u, L"control.ini");
    if ( (unsigned int)_IsValidCplKey(i) )
      _InsertModuleName(a1, (const unsigned __int16 *)&v13, (struct MODULECPLINFO *)&v10);
    v6 = -1LL;
    do
      ++v6;
    while ( i[v6] );
  }
  if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"*.CPL") >= 0 )
  {
    LODWORD(v11) = v11 | 1;
    memset_0(&v13, 0, sizeof(v13));
    FirstFileW = FindFirstFileW(pszPathOut, &v13);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( (v13.dwFileAttributes & 0x10) == 0 && PathCchCombine(pszPathOut, 0x104uLL, Buffer, v13.cFileName) >= 0 )
        {
          if ( !IsOS_OS_WOW6432()
            || (OldValue = 0LL, !Wow64DisableWow64FsRedirection(&OldValue))
            || (v8 = PathFileExistsW(pszPathOut), Wow64RevertWow64FsRedirection(OldValue), !v8) )
          {
            *(FILETIME *)((char *)&v11 + 4) = v13.ftCreationTime;
            HIDWORD(v11) = v13.nFileSizeHigh;
            LODWORD(v12) = v13.nFileSizeLow;
            _InsertModuleName(a1, pszPathOut, (struct MODULECPLINFO *)&v10);
          }
        }
      }
      while ( FindNextFileW(FirstFileW, &v13) );
      FindClose(FirstFileW);
    }
  }
  _AddItemsFromKey(a1, HKEY_CURRENT_USER);
  _AddItemsFromKey(a1, HKEY_LOCAL_MACHINE);
  return 1LL;
}
