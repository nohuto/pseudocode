/*
 * XREFs of ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x18053B824
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1800A5D8C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall GetPackageActivationSettings(const WCHAR *a1, enum PACKAGEACTIVATIONSETTINGS *a2)
{
  LSTATUS v4; // eax
  bool v5; // sf
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = RegOpenCurrentUser(0x20019u, &phkResult);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    if ( SHRegGetDWORDW(
           phkResult,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\PackageActivate",
           a1,
           &v7) >= 0 )
      *(_DWORD *)a2 = v7;
    RegCloseKey(phkResult);
  }
  return 0LL;
}
