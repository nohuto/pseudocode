/*
 * XREFs of AlepGetCachedConnectionPolicy @ 0x14016EC90
 * Callers:
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     AlepComputeConnectionPolicyRecordSignature @ 0x140157A80 (AlepComputeConnectionPolicyRecordSignature.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14016ED5C (AlepGetCachedConnectionPolicyUnderLock.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AlepGetCachedConnectionPolicy(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        void *a6)
{
  __int64 v11; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a6 )
    memset(a6, 0, 0x108uLL);
  if ( !SpinLock[87] )
    return 0LL;
  v11 = AlepComputeConnectionPolicyRecordSignature(a2, a3, a4);
  AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"AlepGetCachedConnectionPolicy");
  LODWORD(v11) = AlepGetCachedConnectionPolicyUnderLock(SpinLock, a2, a3, a4, v11, a5, a6);
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  return (unsigned int)v11;
}
