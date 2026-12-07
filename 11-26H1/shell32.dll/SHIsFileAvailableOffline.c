/*
 * XREFs of SHIsFileAvailableOffline
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  return __imp_SHIsFileAvailableOffline(pwszPath, pdwStatus);
}
