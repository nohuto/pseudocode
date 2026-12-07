/*
 * XREFs of ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z
 * Callers:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ
 * Callees:
 *     __security_check_cookie
 *     wcsncmp_0
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetShellitemNameType(__int64 a1)
{
  wchar_t String2[12]; // [rsp+20h] [rbp-28h] BYREF

  wcscpy(String2, L"search-ms:");
  if ( !wcsncmp_0((const wchar_t *)a1, String2, 0xAuLL) )
  {
    return 102LL;
  }
  if ( PathIsURLW((LPCWSTR)a1) )
  {
    return 100LL;
  }
  if ( PathIsUNCW((LPCWSTR)a1) )
  {
    return 101LL;
  }
  if ( *(_WORD *)a1 == 58 && *(_WORD *)(a1 + 2) == 58 )
  {
    return 11 - (unsigned int)(*(_WORD *)(a1 + 4) != 123);
  }
  return 10LL;
}
