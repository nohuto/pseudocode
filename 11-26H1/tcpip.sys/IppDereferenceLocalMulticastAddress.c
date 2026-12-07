/*
 * XREFs of IppDereferenceLocalMulticastAddress
 * Callers:
 *     IpFlcAddGroupComplete
 *     IpGetAllLocalMulticastAddressParameters
 *     IppCreateMulticastSessionStateComplete
 *     IppModifyMulticastSessionState
 *     IppUpdateWolForAllAddresses
 *     IpSetAllLocalMulticastAddressParameters
 * Callees:
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceInterface
 *     IppLeaveGroupAtFl
 *     IppTraceAddressDeletedEvent
 */

void __fastcall IppDereferenceLocalMulticastAddress(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  _QWORD *v5; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v1 + 152)) <= 1 )
  {
    __fastfail(0xEu);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
  {
    ;
  }
  v3 = P[4];
  v4 = P[1];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v5 = P + 9;
    if ( (_QWORD *)*v5 != v5 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 664, v5);
      IppLeaveGroupAtFl((__int64)P);
    }
    IppTraceAddressDeletedEvent(v4, (__int64)P);
    IppCleanupLocalAddress(P);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface((PVOID)v1);
}
