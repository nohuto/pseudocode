/*
 * XREFs of AleRedirectRecordDereference
 * Callers:
 *     AlepDestroyRedirectCallbackContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleRedirectRecordFree
 *     AleRedirectRecordFreeHashtableDestroyCallback
 *     AleRedirectRecordsDeserializeFromBuffer
 *     ProcessALEForTransportPacket
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInjectRedirectedPacketComplete
 *     TlShimNblEventNotifyFn
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 * Callees:
 *     AleRedirectRecordFree
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 496), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return AleRedirectRecordFree(&v2);
  }
  return result;
}
