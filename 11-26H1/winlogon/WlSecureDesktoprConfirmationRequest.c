/*
 * XREFs of WlSecureDesktoprConfirmationRequest @ 0x1400A1D20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x1400A1B2C (WlSecureDesktopGenericRequestHandler.c)
 */

RPC_STATUS __fastcall WlSecureDesktoprConfirmationRequest(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+64h] [rbp-9Ch]
  int v20; // [rsp+150h] [rbp+50h]

  memset_0(v16, 0, 0x108uLL);
  v19 = a5;
  v15[0] = a7;
  v15[1] = a8;
  v15[2] = a9;
  v15[3] = a10;
  v20 = 1;
  v17 = a3;
  v18 = a4;
  return WlSecureDesktopGenericRequestHandler(pAsync, Binding, (__int64)v16, a6, (__int64)v15);
}
