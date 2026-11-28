/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C005D67C
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0001C90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0003B40 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0009960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0099304 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00ADB4C (ProcessNDRecvControlIcmp.c)
 *     WfpAlepQuerySecurity @ 0x1C00B1014 (WfpAlepQuerySecurity.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013A878 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C01410D0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0141520 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleRedirectRecordFree @ 0x1C0142694 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0143890 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01438F0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01454E0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0145CE0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0146040 (WfpAleReleaseEndpointContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0147030 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01480D4 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0148294 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0148380 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0148E24 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAlepDeletePurgedRemoteEndpointLru @ 0x1C0148E80 (WfpAlepDeletePurgedRemoteEndpointLru.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01498B4 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C014D658 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C014D974 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014DAB4 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0203DB4 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  signed __int32 v3; // ecx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && ((4 * (*(_DWORD *)a1 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v3 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( (v3 & 0xFFFFFFFC) == 0 && (v3 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  return result;
}
