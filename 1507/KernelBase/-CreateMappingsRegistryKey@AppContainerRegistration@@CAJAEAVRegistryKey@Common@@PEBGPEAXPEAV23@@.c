/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800B79E8
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002D08 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        HKEY *a1,
        const unsigned __int16 *a2,
        void *a3,
        HKEY *a4)
{
  LSTATUS v7; // eax
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY v10; // rbx
  HKEY v11; // rcx
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-10h] BYREF
  const unsigned __int16 *SecurityInformation; // [rsp+78h] [rbp+10h] BYREF

  SecurityInformation = a2;
  hKey = 0LL;
  v7 = RegCreateKeyExW(
         *a1,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v8 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
           a3,
           0LL,
           0LL,
           0,
           (unsigned int *)&SecurityInformation,
           &pSecurityDescriptor);
    if ( v8 < 0 )
      goto LABEL_13;
    v9 = RegSetKeySecurity(hKey, (SECURITY_INFORMATION)SecurityInformation, pSecurityDescriptor);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    Common::GlobalHeap::Free(pSecurityDescriptor);
    if ( v8 < 0 )
    {
LABEL_13:
      RegDeleteTreeW(
        *a1,
        L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    }
    else
    {
      v10 = hKey;
      hKey = 0LL;
      v11 = *a4;
      if ( *a4 != v10 )
      {
        if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v11);
        *a4 = v10;
      }
      v8 = 0;
    }
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
