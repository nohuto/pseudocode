/*
 * XREFs of TlsSetValue_0
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue_0(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return TlsSetValue(dwTlsIndex, lpTlsValue);
}
