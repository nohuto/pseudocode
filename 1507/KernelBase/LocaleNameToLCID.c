/*
 * XREFs of LocaleNameToLCID @ 0x180056CC0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x180057480 (NlsIsUserDefaultLocale.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  _QWORD *NamedLocaleHashNode; // rax

  if ( (dwFlags & 0xF7FFFFFF) != 0
    || (NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)lpName, 0)) == 0LL )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[12];
    if ( ((*(_DWORD *)NamedLocaleHashNode - 3072) & 0xFFFFFBFF) != 0 )
      return *(_DWORD *)NamedLocaleHashNode;
    else
      return (unsigned int)NlsIsUserDefaultLocale(NamedLocaleHashNode) != 0 ? 3072 : 4096;
  }
}
