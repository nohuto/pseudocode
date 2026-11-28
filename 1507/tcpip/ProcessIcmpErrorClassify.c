/*
 * XREFs of ProcessIcmpErrorClassify @ 0x1C0135DC8
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC (WfpInspectReceiveControlShimV4.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00AD730 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00ADA20 (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IsICMPError @ 0x1C01358C8 (IsICMPError.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C0139310 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 */

int __fastcall ProcessIcmpErrorClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  struct _NET_BUFFER *v7; // r15
  __int16 v8; // di
  __int64 v12; // r8
  int result; // eax
  int v14; // esi
  unsigned __int8 v15; // si
  char v16[4]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v17; // [rsp+84h] [rbp-3Dh] BYREF
  ULONG v18; // [rsp+88h] [rbp-39h] BYREF
  __int16 v19; // [rsp+8Ch] [rbp-35h] BYREF
  unsigned __int16 v20; // [rsp+90h] [rbp-31h]
  __int64 v21; // [rsp+98h] [rbp-29h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-21h]
  char v23; // [rsp+A8h] [rbp-19h] BYREF
  char v24; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v25; // [rsp+B1h] [rbp-10h]
  int v26; // [rsp+B9h] [rbp-8h]
  __int16 v27; // [rsp+BDh] [rbp-4h]
  char v28; // [rsp+BFh] [rbp-2h]

  v7 = *(struct _NET_BUFFER **)(a4 + 8);
  v8 = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v22 = a2;
  v20 = a1;
  v21 = 0LL;
  v24 = 0;
  v18 = 0;
  v19 = 0;
  v17 = 0;
  IsICMPError(a1, 0, a4, 1, (__int64)&v21);
  LOBYTE(v12) = 1;
  result = IppInspectSkipNetworkLayerHeaders(a1 != 2 ? 0x29 : 0, v7, v12, 0, 0LL, (__int64)&v24, v16, &v18);
  v14 = result;
  if ( v18 )
    result = NetioRetreatNetBuffer(v7, v18, 0);
  if ( v14 < 0 )
  {
    *a7 = 0;
    return result;
  }
  v15 = v16[0];
  if ( v16[0] == 6 || v16[0] == 17 )
  {
    NetioAdvanceNetBuffer(v7, v18);
    WfpGetTLInfoForReceiveOnRawEndpoint(a4, v15, (unsigned int)&v23, (unsigned int)&v19, (__int64)&v17);
    NetioRetreatNetBuffer(v7, v18, 0);
    v8 = v19;
  }
  result = v20;
  if ( v20 == 2 )
  {
    result = WfpInspectReceiveControlShimV4(
               v15,
               v8,
               v17,
               *(_QWORD *)(a3 + 32),
               (unsigned int *)&v24,
               *(unsigned int **)(a3 + 24),
               *(_QWORD *)(a3 + 56),
               *(_DWORD *)(a3 + 64),
               BYTE4(v21),
               BYTE5(v21),
               a4,
               a5,
               a6,
               *(_BYTE *)(a3 + 16) & 1,
               1,
               v22);
  }
  else
  {
    if ( v20 != 23 )
    {
      *a7 = 1;
      return result;
    }
    result = WfpInspectReceiveControlShimV6(
               v15,
               v8,
               v17,
               *(_QWORD *)(a3 + 32),
               (__int64)&v24,
               *(_QWORD *)(a3 + 24),
               *(_QWORD *)(a3 + 56),
               *(_DWORD *)(a3 + 64),
               BYTE4(v21),
               BYTE5(v21),
               a4,
               a5,
               a6,
               *(_BYTE *)(a3 + 16) & 1,
               1,
               v22);
  }
  *a7 = result;
  return result;
}
