/*
 * XREFs of ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z
 * Callers:
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z
 * Callees:
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_CreateLocalizationDesktopIni(const unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CCDBurn::_GetStagingAreaLocalizedResource(v3);
  if ( (int)result >= 0 )
  {
    return CreateLocalizationDesktopIni((__int64)a1, (__int64)v3);
  }
  return result;
}
