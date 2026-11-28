/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180030630
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800025FC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180003140 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppContainerLookupMoniker @ 0x1800305B0 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003398C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        void *const a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct Common::StringBuffer *a4)
{
  int StringValue; // ebx
  unsigned int *v9; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+48h] [rbp-10h]

  v12 = 0LL;
  v11 = 0;
  v13 = 0;
  hKey = 0LL;
  StringValue = AppContainerRegistration::OpenAppContainerKey(a1, (struct Common::RegistryKey *)&hKey);
  if ( StringValue >= 0 )
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a2, a3, a4, v9);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
  return (unsigned int)StringValue;
}
