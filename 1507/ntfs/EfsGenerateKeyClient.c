/*
 * XREFs of EfsGenerateKeyClient @ 0x1C01EA6DC
 * Callers:
 *     EfsGenerateKey @ 0x1C01E9FD0 (EfsGenerateKey.c)
 * Callees:
 *     EfsAcquireRpcHandle @ 0x1C01EA254 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C01EA2E4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C01EA350 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateKeyClient(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  CLIENT_CALL_RETURN v10; // rbx
  CLIENT_CALL_RETURN v12; // [rsp+20h] [rbp-78h]

  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v10.Pointer) = -1073610729;
    return LODWORD(v10.Pointer);
  }
  v10.Pointer = NdrClientCall3(
                  (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                  2u,
                  0LL,
                  g_RpcBindingHandle,
                  a1,
                  a2,
                  a3,
                  a4,
                  a5,
                  a6).Pointer;
  if ( ((LODWORD(v10.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v10.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v12.Pointer) = a1;
    LODWORD(v10.Pointer) = (unsigned int)NdrClientCall3(
                                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                                           2u,
                                           0LL,
                                           g_RpcBindingHandle,
                                           v12.Simple,
                                           a2,
                                           a3,
                                           a4,
                                           a5,
                                           a6,
                                           LODWORD(v10.Pointer),
                                           v10.Simple).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return LODWORD(v10.Pointer);
}
