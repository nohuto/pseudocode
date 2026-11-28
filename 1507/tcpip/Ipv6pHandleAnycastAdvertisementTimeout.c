/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C017E604
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0054690 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0039A10 (Ipv6pSendNeighborAdvertisement.c)
 *     TtFireTimerEx @ 0x1C0057CE4 (TtFireTimerEx.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 */

PVOID *__fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 *a1, unsigned int a2)
{
  int v4; // edi
  char *v5; // rbx
  PVOID *result; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  void *v9; // rbp
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 47), &LockHandle);
  v4 = TtFireTimerEx(a1[88], a2, P);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  while ( 1 )
  {
    v5 = (char *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    v7 = *(_QWORD *)P[0];
    if ( *((PVOID **)P[0] + 1) != P || *(PVOID *)(v7 + 8) != P[0] )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v7 + 8) = P;
    v8 = *((_QWORD *)v5 + 6);
    v9 = (void *)*((_QWORD *)v5 + 5);
    if ( (*(_BYTE *)(v8 + 56) & 0x20) == 0 )
      Ipv6pSendNeighborAdvertisement(*((_QWORD *)v5 + 5), 0LL, (const IN6_ADDR *)(v5 + 56), *((char **)v5 + 6));
    IppDereferenceLocalAddress(v8);
    IppDereferenceSubInterface(v9);
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    result = (PVOID *)*a1;
    *(_DWORD *)(*(_QWORD *)(*a1 + 120) + 20884LL) += v4;
    IppTimerProtocolTimersProcessed += v4;
  }
  return result;
}
