/*
 * XREFs of IppGetNextHopFromPath
 * Callers:
 *     IpNlpGetNextHopFromPath
 *     IpNlpQueryPathInformation
 *     IppFindOrCreatePath
 *     IppInspectBuildHeaders
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppProcessPhysicalInterfaceRequest
 *     IppRateLimitIcmp
 *     IppRedirectPath
 *     IppSendDatagramsCommon
 *     IppUpdatePathNotificationAtPassiveLevel
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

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
      {
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
      }
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 96), 2uLL) + 2;
      if ( v7 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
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
