/*
 * XREFs of ?ValidateDynamicRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callers:
 *     ?DetermineMultiScreenCapabilities@DefaultMultiScreenConfig@@YAJPEAW4MultiScreenShellCapabilities@@@Z
 * Callees:
 *     ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 *     ?RegQueryIsUnsupportedLanguage@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::ValidateDynamicRequirements(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        bool *a2)
{
  unsigned __int16 *v3; // rdx
  unsigned int *v4; // r9
  __int64 result; // rax
  _BYTE v6[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v7[3]; // [rsp+24h] [rbp-234h] BYREF
  _BYTE v8[528]; // [rsp+30h] [rbp-228h] BYREF

  *(_BYTE *)this = 0;
  v6[0] = 0;
  DefaultMultiScreenConfig::DisjointExperienceConfig::RegQueryIsUnsupportedLanguage(
    (DefaultMultiScreenConfig::DisjointExperienceConfig *)v6,
    a2);
  if ( v6[0] )
  {
    return 0LL;
  }
  v7[0] = 0;
  result = DefaultMultiScreenConfig::DisjointExperienceConfig::RegQueryControllerInstallKey(
             (DefaultMultiScreenConfig::DisjointExperienceConfig *)v8,
             v3,
             v7,
             v4);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)this = v7[0] != 0;
  }
  return result;
}
