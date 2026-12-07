/*
 * XREFs of WlSecureDesktoprCredmanRestoreRequest
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     WlSecureDesktopGenericRequestHandler
 */

RPC_STATUS __fastcall WlSecureDesktoprCredmanRestoreRequest(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        __int64 a3,
        int a4)
{
  _QWORD v9[32]; // [rsp+30h] [rbp-138h] BYREF
  int v10; // [rsp+130h] [rbp-38h]

  memset_0(v9, 0, 0x108uLL);
  v10 = 4;
  v9[0] = a3;
  return WlSecureDesktopGenericRequestHandler(pAsync, Binding, (__int64)v9, a4, 0LL);
}
