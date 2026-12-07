/*
 * XREFs of ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(CStatusBarModuleInner *this)
{
  bool v1; // bl
  HKEY v2; // rax
  HKEY v3; // rdi
  int pvData; // [rsp+30h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-14h] BYREF

  v1 = 1;
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData) )
    {
      v1 = pvData != 0;
    }
    RegCloseKey(v3);
  }
  return v1;
}
