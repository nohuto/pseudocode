/*
 * XREFs of PathCchAppendEx @ 0x1800130D0
 * Callers:
 *     PathAppendW @ 0x180013010 (PathAppendW.c)
 *     PathCchAppend @ 0x180069850 (PathCchAppend.c)
 * Callees:
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  PCWSTR v5; // rbx

  v5 = pszMore;
  if ( pszMore && !PathIsUNCEx(pszMore, 0LL) && !(unsigned int)StrIsEqualWorker(v5, L"\\\\?\\", 4LL) )
  {
    while ( *v5 == 92 )
      ++v5;
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
