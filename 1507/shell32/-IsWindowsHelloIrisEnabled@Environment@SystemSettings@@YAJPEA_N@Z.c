/*
 * XREFs of ?IsWindowsHelloIrisEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FFF0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Environment::IsWindowsHelloIrisEnabled(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  if ( SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\TestHooks",
         L"AllowIris",
         &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
