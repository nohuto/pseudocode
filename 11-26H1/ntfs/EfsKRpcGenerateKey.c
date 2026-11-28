/*
 * XREFs of EfsKRpcGenerateKey @ 0x14025EAC4
 * Callers:
 *     EfsGenerateKeyClient @ 0x14025E430 (EfsGenerateKeyClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EfsKRpcGenerateKey(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v11; // [rsp+30h] [rbp-38h]

  v11 = a4;
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
           2u,
           0LL,
           g_RpcBindingHandle,
           a2,
           a3,
           v11,
           a5,
           a6,
           a7,
           a8,
           a9);
}
