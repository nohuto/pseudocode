/*
 * XREFs of ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z
 * Callers:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     SHDoesComCatCacheExist
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _MakeComCatCacheKey(const struct _GUID *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = SHStringFromGUIDW((__int64)a1, (__int64)v4, 39LL);
  if ( (int)result >= 0 )
  {
    return StringCchPrintfW(
             a2,
             0x104uLL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  }
  return result;
}
