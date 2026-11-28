/*
 * XREFs of SHLoadIndirectString @ 0x180009120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall SHLoadIndirectString(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  return SHLoadIndirectStringInternal((unsigned __int16 *)pszSource, pszOutBuf, *(unsigned __int64 *)&cchOutBuf, 0LL);
}
