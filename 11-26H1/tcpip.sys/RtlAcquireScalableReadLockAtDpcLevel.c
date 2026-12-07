/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel
 * Callers:
 *     IpGetAllRouteParameters
 *     IpNlpSuspectPathReachability
 *     IppCompartmentSetGetNextExpirationTick
 *     IppFillPathInformation
 *     IppFindAlternateRoutesForPathAtDpc
 *     IppFindPathFromPrimitiveIds
 *     IppSetAllRouteState
 *     Ipv6GetAllRouterInformation
 *     TcpGenerateFastopenCookie
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v2; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned __int64)(a2 & (_DWORD)SpinLock[1]) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v2 + 64));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v2 + 64));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v2 + 64));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
