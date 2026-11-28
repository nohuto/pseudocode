/*
 * XREFs of SHEnumerateUnreadMailAccountsW @ 0x1802B7950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHEnumerateUnreadMailAccountsW(
        HKEY hKeyUser,
        DWORD dwIndex,
        LPWSTR pszMailAddress,
        int cchMailAddress)
{
  return __imp_SHEnumerateUnreadMailAccountsW(hKeyUser, dwIndex, pszMailAddress, cchMailAddress);
}
