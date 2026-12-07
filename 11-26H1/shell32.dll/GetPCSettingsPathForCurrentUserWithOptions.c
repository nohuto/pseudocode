/*
 * XREFs of ?GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z
 * Callers:
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

int __fastcall GetPCSettingsPathForCurrentUserWithOptions(unsigned __int16 *a1)
{
  int result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = GetBasicProfileFolderPath(6LL, 0LL, (__int64)pszPath, 260LL);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"\\Packages");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, L"\\windows.immersivecontrolpanel_cw5n1h2txyewy");
      if ( result >= 0 )
      {
        result = PathCchAppend(pszPath, 0x104uLL, L"\\LocalState");
        if ( result >= 0 )
        {
          result = PathCchAppend(pszPath, 0x104uLL, L"\\Indexed");
          if ( result >= 0 )
          {
            result = PathCchAppend(pszPath, 0x104uLL, L"\\Settings");
            if ( result >= 0 )
            {
              return StringCchCopyW(a1, 0x104uLL, pszPath);
            }
          }
        }
      }
    }
  }
  return result;
}
