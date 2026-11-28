/*
 * XREFs of DllInstall @ 0x1802361D0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180234928 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?DoFusion@@YAXXZ @ 0x180234BE8 (-DoFusion@@YAXXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x180234D54 (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?Shell32RegTypeLib@@YAJXZ @ 0x180234F74 (-Shell32RegTypeLib@@YAJXZ.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802355AC (-_ApplyPassiveFTP@@YAXXZ.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180235740 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x180235920 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_DoMyDocsPerUserInit@@YAXXZ @ 0x180235B78 (-_DoMyDocsPerUserInit@@YAXXZ.c)
 *     ?_FixSkyDriveBrandIfNeeded@@YAXXZ @ 0x180235BD4 (-_FixSkyDriveBrandIfNeeded@@YAXXZ.c)
 *     ?_NoDriveAutorunTweak@@YAXXZ @ 0x180235E84 (-_NoDriveAutorunTweak@@YAXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x180235F88 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  HRESULT v2; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int AutolistShortcutsInLinksDir; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  HKEY v12; // rax
  HKEY v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v18; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  int v21; // [rsp+60h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+64h] [rbp-1Ch] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v24[4]; // [rsp+6Ch] [rbp-14h] BYREF

  v2 = 0;
  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v16 = Shell32RegTypeLib();
    if ( v16 < 0 )
      v2 = v16;
    SHPrepareKnownFoldersCommon();
    DoFusion();
  }
  else
  {
    _UpdateSIDsOnLibraries(v5, v4, v6, v7);
    if ( GetSystemMetrics(86) )
    {
      v21 = 0;
      cbData = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, &v21, &cbData, *(_DWORD *)&v18) )
      {
        *((_DWORD *)&v18 + 7) |= 8u;
        SHGetSetSettings(&v18, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v8 = IsBiDiLocalizedSystemEx();
          SystemParametersInfoW(0x1Cu, v8 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    _FixSkyDriveBrandIfNeeded();
    SHPrepareKnownFoldersUser();
    AutolistShortcutsInLinksDir = CoCreateInstance(
                                    &CLSID_KnownAutoListManager,
                                    0LL,
                                    1u,
                                    &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                                    &ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
      goto LABEL_15;
    AutolistShortcutsInLinksDir = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    if ( AutolistShortcutsInLinksDir >= 0 )
      AutolistShortcutsInLinksDir = CreateAutolistShortcutsInLinksDir(v11, v10);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
LABEL_15:
      v2 = AutolistShortcutsInLinksDir;
    LODWORD(v12) = SHGetShellKeyEx((LPCWSTR)0x5021);
    v13 = v12;
    if ( v12 )
    {
      SHDeleteKeyA(v12, 0LL);
      RegCloseKey(v13);
    }
    _ApplyPassiveFTP();
    _DeleteOldRemovableLinks();
    _DoMyDocsPerUserInit();
    _DefaultVisualEffects();
    if ( !(unsigned int)IsOS_OS_ANYSERVER() )
      _NoDriveAutorunTweak();
    MigrateFavoriteLinks(v15, v14);
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           v24) < 0 )
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        0);
  }
  return v2;
}
