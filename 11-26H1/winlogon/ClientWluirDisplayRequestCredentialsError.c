/*
 * XREFs of ClientWluirDisplayRequestCredentialsError @ 0x1400A8740
 * Callers:
 *     WluiDisplayRequestCredentialsError @ 0x14003EB50 (WluiDisplayRequestCredentialsError.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall ClientWluirDisplayRequestCredentialsError(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, Binding, a2, a3, a4, a5, a6, a7);
}
