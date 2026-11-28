/*
 * XREFs of ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800D4D60
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800D3298 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1800D4CF0 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?ReadRegistryString@PublisherManifestConfig@@AEAAKPEAUHKEY__@@PEBGAEAPEAG@Z @ 0x1800D4F14 (-ReadRegistryString@PublisherManifestConfig@@AEAAKPEAUHKEY__@@PEBGAEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall PublisherManifestConfig::ReadConfig(unsigned __int16 **this, const struct _GUID *a2)
{
  char *v2; // r8
  _BYTE *v4; // r9
  int v5; // r10d
  __int64 v6; // rcx
  unsigned __int32 RegistryString; // ebx
  PublisherManifestConfig *v8; // rcx
  PublisherManifestConfig *v9; // rcx
  PublisherManifestConfig *v10; // rcx
  PublisherManifestConfig *v11; // rcx
  HKEY phkResult; // [rsp+38h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-21h] BYREF
  WCHAR SubKey; // [rsp+48h] [rbp-19h] BYREF
  char v16; // [rsp+4Ah] [rbp-17h] BYREF

  v2 = &v16;
  hKey = 0LL;
  phkResult = 0LL;
  v4 = &unk_180106D78;
  v5 = 0;
  SubKey = 123;
  do
  {
    if ( *v4 == 45 )
    {
      *(_WORD *)v2 = 45;
      v2 += 2;
    }
    else
    {
      v6 = (unsigned __int8)*v4;
      *(_WORD *)v2 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)&a2->Data1 + v6) >> 4];
      *((_WORD *)v2 + 1) = a0123456789abcd[*((_BYTE *)&a2->Data1 + v6) & 0xF];
      v2 += 4;
    }
    ++v5;
    ++v4;
  }
  while ( (unsigned __int64)v5 < 0x14 );
  *(_DWORD *)v2 = 125;
  RegistryString = RegOpenKeyExW(
                     HKEY_LOCAL_MACHINE,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WINEVT\\Publishers",
                     0,
                     0x20119u,
                     &hKey);
  if ( RegistryString
    || (RegistryString = RegOpenKeyExW(hKey, &SubKey, 0, 0x20119u, &phkResult)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(
                           v8,
                           phkResult,
                           (const unsigned __int16 *)&psz,
                           this + 1)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v9, phkResult, L"ResourceFileName", this + 2)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v10, phkResult, L"MessageFileName", this + 4)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v11, phkResult, L"ParameterFileName", this + 3)) != 0 )
  {
    PublisherManifestConfig::Free((PublisherManifestConfig *)this);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return RegistryString;
}
