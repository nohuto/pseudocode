/*
 * XREFs of WfpAleReferenceEndpoint @ 0x1400028D0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     WfpAleForceReclassifyLayer @ 0x1400025B0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1400F5410 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1400F5430 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1401752B0 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1401769E8 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleReferenceEndpoint(__int64 a1, int a2)
{
  __int64 v2; // r8
  char v3; // r9
  unsigned __int32 v4; // ecx
  volatile signed __int32 *v6; // [rsp+8h] [rbp+8h]

  if ( gAleDebugEnabled )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( v2 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4LL * a2));
  }
  v6 = (volatile signed __int32 *)(a1 + 128);
  v3 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v4 = *v6;
    if ( (*v6 & 2) != 0 || (v4 & 1) == 0 && (v3 || v4 < 4) )
      break;
    if ( v4 == _InterlockedCompareExchange(v6, (v4 + 4) ^ ((unsigned __int8)v4 ^ (unsigned __int8)(v4 + 4)) & 3, v4) )
      return 1;
  }
  return 0;
}
