/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180031A70
 * Callers:
 *     AppContainerRegisterSid @ 0x180002490 (AppContainerRegisterSid.c)
 *     AppXGetOSMaxVersionTested @ 0x1800304D0 (AppXGetOSMaxVersionTested.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180030790 (AppContainerDeriveSidFromMoniker.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x1800314D0 (AppXGetPackageSid.c)
 *     AppXGetApplicationData @ 0x1800B4E30 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800B4FC0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800B5040 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800B52E0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180031AB4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  struct Common::COMMON_STRING *v2; // r11
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a1 )
  {
    result = StringCchLengthW(a1, 0x3FFFFFFFuLL, &v5);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)v2 = v5;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  *((_QWORD *)v2 + 1) = a1;
  return 0LL;
}
