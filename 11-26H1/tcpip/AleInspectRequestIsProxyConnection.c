/*
 * XREFs of AleInspectRequestIsProxyConnection @ 0x140174AD4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 */

char __fastcall AleInspectRequestIsProxyConnection(NET_BUFFER_LIST *a1)
{
  char v1; // bl
  ULONG_PTR *v2; // rcx
  ULONG_PTR v3; // rax
  ULONG_PTR Signature; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR *v6; // [rsp+50h] [rbp+18h] BYREF

  Signature = 0LL;
  v6 = 0LL;
  v1 = 0;
  if ( FwpsNetBufferListRetrieveContext0(a1, 9uLL, 1u, 0, &Signature) >= 0 )
  {
    WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v6);
    v2 = v6;
    if ( v6 )
    {
      if ( (v6[7] & 2) != 0 )
      {
        if ( gAleDebugEnabled )
        {
          v3 = v6[19];
          if ( v3 != 0xBADBADFABADBADFAuLL )
            _InterlockedDecrement((volatile signed __int32 *)(v3 + 60));
        }
        WfpAleDecrementWaitRef((__int64)(v2 + 16));
        return 1;
      }
    }
  }
  return v1;
}
