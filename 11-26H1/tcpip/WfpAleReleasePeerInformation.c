/*
 * XREFs of WfpAleReleasePeerInformation @ 0x140151C90
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1401762E4 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x140151D18 (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(__int64 a1)
{
  _DWORD *v2; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  WfpAlepReleasePeerInformation(a1);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
}
