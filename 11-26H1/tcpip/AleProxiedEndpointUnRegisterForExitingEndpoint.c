/*
 * XREFs of AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x140174BD0
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 */

__int64 __fastcall AleProxiedEndpointUnRegisterForExitingEndpoint(KSPIN_LOCK *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"AleProxiedEndpointUnRegisterForExitingEndpoint");
  *(_QWORD *)(a1[56] + 536) = 0LL;
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
  return 0LL;
}
