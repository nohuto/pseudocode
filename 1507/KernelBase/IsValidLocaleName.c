/*
 * XREFs of IsValidLocaleName @ 0x180010DB0
 * Callers:
 *     <none>
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !lpLocaleName || !(unsigned int)NlsCompareInvariantNoCase(lpLocaleName, L"!x-sys-default-locale", 85LL) )
    return 0;
  LOBYTE(v1) = GetNamedLocaleHashNode(lpLocaleName) != 0;
  return v1;
}
