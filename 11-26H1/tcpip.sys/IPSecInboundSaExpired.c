/*
 * XREFs of IPSecInboundSaExpired
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecTimerHandlerDeRefSa
 *     WfpAcquireFastWriteLock
 */

__int64 __fastcall IPSecInboundSaExpired(__int64 a1, volatile signed __int32 *a2)
{
  unsigned __int32 v2; // edx
  _DWORD *v3; // rcx
  _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
  IPSecDeleteInboundSa((__int64 *)&v6, v2);
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
    {
      *v3 = 0;
    }
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  return IPSecTimerHandlerDeRefSa(0x1000000, 8u, &v6);
}
