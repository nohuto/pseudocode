/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0
 * Callers:
 *     IppFillPathInformation @ 0x14003B050 (IppFillPathInformation.c)
 *     Ipv6GetAllRouterInformation @ 0x14009AD90 (Ipv6GetAllRouterInformation.c)
 *     IppFindPathFromPrimitiveIds @ 0x14009B590 (IppFindPathFromPrimitiveIds.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x14009CF90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     TcpGenerateFastopenCookie @ 0x140164804 (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
