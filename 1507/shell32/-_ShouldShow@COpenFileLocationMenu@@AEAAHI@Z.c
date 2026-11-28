/*
 * XREFs of ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180386750
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180385D10 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall COpenFileLocationMenu::_ShouldShow(COpenFileLocationMenu *this, __int16 a2)
{
  BOOL v2; // esi
  DWORD v3; // ebx
  int v4; // eax
  LPCWSTR pszStr1; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Data[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  v2 = 1;
  if ( (a2 & 0x100) == 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 5) + 40LL))(
         *((_QWORD *)this + 5),
         2147647488LL,
         &pszStr1) >= 0 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OpenContainingFolderHiddenList",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 520;
      cchValueName = 260;
      v3 = 0;
      do
      {
        if ( RegEnumValueW(hKey, v3, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData) )
          break;
        if ( Type == 1 )
        {
          v4 = lstrlenW(Data);
          v2 = StrCmpNICW(pszStr1, Data, v4) && !PathIsEqualOrSubFolder(Data, pszStr1);
        }
        else if ( Type == 2 )
        {
          SHExpandEnvironmentStringsW(Data, ValueName, 260LL);
          v2 = !PathIsEqualOrSubFolder(ValueName, pszStr1);
        }
        ++v3;
        cbData = 520;
        cchValueName = 260;
      }
      while ( v2 );
      RegCloseKey(hKey);
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return v2;
}
