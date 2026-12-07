/*
 * XREFs of ObReferenceObjectSafe
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpDisconnectPort
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpFlushMessagesPort
 *     AlpcpPortQueryServerInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceReplyTargetPorts
 *     CmUnRegisterCallback
 *     IovpBuildDriverObjectList
 *     ObpCreateTypeArray
 *     WmipProcessEvent
 * Callees:
 *     ObpTraceObjectReferenceIfActive
 */

BOOLEAN ObReferenceObjectSafe(PVOID Object)
{
  volatile signed __int64 *v1; // r9
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = (volatile signed __int64 *)((char *)Object - 48);
  _m_prefetchw((char *)Object - 48);
  v2 = *((_QWORD *)Object - 6);
  while ( v2 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64(v1, v2 + 1, v2);
    if ( v3 == v2 )
    {
      ObpTraceObjectReferenceIfActive((__int64)v1, 1LL, 1953261124LL);
      LOBYTE(v2) = 1;
      return v2;
    }
  }
  return v2;
}
