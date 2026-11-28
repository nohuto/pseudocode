/*
 * XREFs of AleRedirectRecordDereference @ 0x1400AE770
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1400A9780 (AlepDestroyRedirectCallbackContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1400AE690 (AlepReleaseConnectRequestInspectContext.c)
 *     AleRedirectRecordFree @ 0x1400AE7A0 (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1400AFA40 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     TlShimNblEventNotifyFn @ 0x1400B0500 (TlShimNblEventNotifyFn.c)
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x14012A590 (TlShimInjectRedirectedPacketComplete.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1400AE7A0 (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 496), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
