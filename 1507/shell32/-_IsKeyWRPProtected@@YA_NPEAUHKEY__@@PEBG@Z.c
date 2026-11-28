/*
 * XREFs of ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18025E904
 * Callers:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18025E89C (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitializeTrustedInstallerSid@@YAJXZ @ 0x18025E764 (-_InitializeTrustedInstallerSid@@YAJXZ.c)
 */

bool __fastcall _IsKeyWRPProtected(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  LSTATUS v4; // eax
  bool v5; // sf
  int KeySecurity; // eax
  void *v7; // rcx
  PSECURITY_DESCRIPTOR v8; // rdi
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  PSID pOwner; // [rsp+38h] [rbp-28h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)_InitializeTrustedInstallerSid() >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20000u, &hKey);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      cbSecurityDescriptor = 0;
      KeySecurity = RegGetKeySecurity(hKey, 1u, 0LL, &cbSecurityDescriptor);
      if ( KeySecurity > 0 )
        KeySecurity = (unsigned __int16)KeySecurity | 0x80070000;
      if ( KeySecurity == -2147024774
        && (int)CTLocalAllocPolicy::Alloc(v7, 64, cbSecurityDescriptor, &pSecurityDescriptor) >= 0 )
      {
        v8 = pSecurityDescriptor;
        v9 = RegGetKeySecurity(hKey, 1u, pSecurityDescriptor, &cbSecurityDescriptor);
        v10 = v9 < 0;
        if ( v9 > 0 )
          v10 = 1;
        if ( !v10
          && (GetSecurityDescriptorOwner(v8, &pOwner, (LPBOOL)&pSecurityDescriptor) || ResultFromKnownLastError() >= 0) )
        {
          v3 = EqualSid(pOwner, g_pTrustedInstallerSid);
        }
        LocalFree(v8);
      }
      RegCloseKey(hKey);
    }
  }
  return v3;
}
