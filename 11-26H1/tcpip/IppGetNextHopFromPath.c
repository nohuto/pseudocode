/*
 * XREFs of IppGetNextHopFromPath @ 0x14003B310
 * Callers:
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IpNlpGetNextHopFromPath @ 0x14003B4A0 (IpNlpGetNextHopFromPath.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     IppRateLimitIcmp @ 0x140113808 (IppRateLimitIcmp.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r15
  unsigned int LockArray_high; // r14d
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rbx
  signed __int64 v7; // rdx
  __int64 v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL);
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (volatile signed __int32 *)(v2 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v2 + 840)) << 6) + 896);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v5);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 832)) )
  {
    _InterlockedDecrement(v5);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    _InterlockedIncrement(v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = a1[24];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      v9 = *(_QWORD *)(v6 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v9
                                        + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 96), 2uLL) + 2;
      if ( v7 - 2 < 1 )
        __fastfail(0xEu);
      if ( v7 >> 1 == 1 && (v7 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 344LL) + 88LL));
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v2 + 840)) << 6)
                                                  + 896));
  KeLowerIrql(v3);
  return v6;
}
