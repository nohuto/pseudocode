/*
 * XREFs of StrRetToBufW @ 0x1800C7E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall StrRetToBufW(STRRET *pstr, LPCITEMIDLIST pidl, LPWSTR pszBuf, UINT cchBuf)
{
  if ( cchBuf )
    *pszBuf = 0;
  return -2147467259;
}
