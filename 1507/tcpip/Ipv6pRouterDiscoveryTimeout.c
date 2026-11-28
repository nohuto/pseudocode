/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x1C008AFEC
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0054690 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008C678 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppRouterAdvertisementTimeout @ 0x1C016509C (IppRouterAdvertisementTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C017B034 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  char v6; // bp
  char v7; // r15
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  IN6_ADDR v13; // [rsp+40h] [rbp-48h] BYREF

  v11 = 0LL;
  v6 = 0;
  v7 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v9 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LOBYTE(v8) = a3;
    v7 = IppRouterAdvertisementTimeout(v8, a1, a2, &v11);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, &v13, &v11);
    if ( !v6 )
    {
      LOBYTE(v10) = 1;
      IppScheduleActiveReferenceProcessing(a1, 0LL, v10, 1);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v11);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v13, v11);
  }
  if ( v11 )
    IppDereferenceLocalAddress(v11);
  if ( a3 || v9 && (int)(v9 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 20892LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
