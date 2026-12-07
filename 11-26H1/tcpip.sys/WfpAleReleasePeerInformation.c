/*
 * XREFs of WfpAleReleasePeerInformation
 * Callers:
 *     OptionalUpdateNonTcpAleState
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepSetPeerTarget
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAlepReleasePeerInformation
 */

void __fastcall WfpAleReleasePeerInformation(__int64 a1)
{
  _DWORD *v2; // rcx
  _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  WfpAlepReleasePeerInformation(a1);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
}
