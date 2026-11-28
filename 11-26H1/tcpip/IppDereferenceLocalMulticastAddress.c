/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x140021270
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x140021A80 (IpFlcAddGroupComplete.c)
 *     IppUpdateWolForAllAddresses @ 0x140145954 (IppUpdateWolForAllAddresses.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14018DF90 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x14018E130 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1400217DC (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x140021834 (IppLeaveGroupAtFl.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddress(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v1 + 152)) <= 1 )
    __fastfail(0xEu);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  v3 = P[4];
  v4 = P[1];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( (_QWORD *)P[9] != P + 9 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 664);
      IppLeaveGroupAtFl(P);
    }
    IppTraceAddressDeletedEvent(v4, P);
    IppCleanupLocalAddress(P);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IppDereferenceInterface((PVOID)v1);
}
