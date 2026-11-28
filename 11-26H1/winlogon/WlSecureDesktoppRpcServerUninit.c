/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140023094
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x140022EE0 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x14004C590 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

RPC_STATUS WlSecureDesktoppRpcServerUninit()
{
  RPC_STATUS result; // eax

  result = 0;
  if ( dword_1400E15E8 )
  {
    result = RpcEpUnregister(&unk_1400B0190, qword_1400E15E0, &stru_1400E1130);
    if ( !result )
      dword_1400E15E8 = 0;
  }
  if ( qword_1400E15E0 )
  {
    result = RpcBindingVectorFree(&qword_1400E15E0);
    if ( !result )
      qword_1400E15E0 = 0LL;
  }
  if ( dword_1400E15EC )
  {
    result = RpcServerUnregisterIf(&unk_1400B0190, 0LL, 1u);
    if ( !result )
      dword_1400E15EC = 0;
  }
  return result;
}
