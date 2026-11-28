/*
 * XREFs of CoSetProxyBlanket_0 @ 0x18000DC30
 * Callers:
 *     ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x1801ECDE8 (-GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoSetProxyBlanket_0(
        IUnknown *pProxy,
        DWORD dwAuthnSvc,
        DWORD dwAuthzSvc,
        OLECHAR *pServerPrincName,
        DWORD dwAuthnLevel,
        DWORD dwImpLevel,
        RPC_AUTH_IDENTITY_HANDLE pAuthInfo,
        DWORD dwCapabilities)
{
  return CoSetProxyBlanket(
           pProxy,
           dwAuthnSvc,
           dwAuthzSvc,
           pServerPrincName,
           dwAuthnLevel,
           dwImpLevel,
           pAuthInfo,
           dwCapabilities);
}
