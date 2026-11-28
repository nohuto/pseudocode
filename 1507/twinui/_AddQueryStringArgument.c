/*
 * XREFs of _AddQueryStringArgument @ 0x180325D4C
 * Callers:
 *     _CreateQueryStringWithAttributes @ 0x180325DC8 (_CreateQueryStringWithAttributes.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall AddQueryStringArgument(unsigned __int16 *a1, __int64 a2, char *a3, char *a4, char a5)
{
  wchar_t *v7; // r8
  __int64 result; // rax

  v7 = L"?";
  if ( !a5 )
    v7 = (wchar_t *)L"&";
  result = StringCchCatW(a1, a2, (char *)v7);
  if ( (int)result >= 0 )
  {
    result = StringCchCatW(a1, a2, a3);
    if ( (int)result >= 0 )
      return StringCchCatW(a1, a2, a4);
  }
  return result;
}
