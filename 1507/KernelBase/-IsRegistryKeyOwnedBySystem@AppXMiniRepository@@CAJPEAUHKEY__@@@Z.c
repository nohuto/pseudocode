/*
 * XREFs of ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800B764C
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800B6A80 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     CreateWellKnownSid @ 0x18006FA00 (CreateWellKnownSid.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800B7558 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 */

signed int __fastcall AppXMiniRepository::IsRegistryKeyOwnedBySystem(HKEY hKey)
{
  signed int result; // eax
  bool v3; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid[3]; // [rsp+24h] [rbp-74h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  cbSid[0] = 68;
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, cbSid) )
  {
    result = Common::RegistryKey::IsKeyOwnedByUser(hKey, pSid, &v3);
    if ( result >= 0 )
      return !v3 ? 0x8007064A : 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
