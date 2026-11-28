/*
 * XREFs of PathIsUNCW @ 0x1800137C0
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003EE8 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x18000EEC0 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180062FBC (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  return pszPath && PathIsUNCEx(pszPath, 0LL);
}
