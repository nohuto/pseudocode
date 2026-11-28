/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x140097668
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1400977DC (Ipv6pRouterSolicitationTimeout.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x140097A48 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1400983AC (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppRouterAdvertisementTimeout @ 0x140136B28 (IppRouterAdvertisementTimeout.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rcx
  int v7; // edi
  char v8; // r14
  char v9; // bp
  int v10; // r8d
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF

  v11 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v7 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    v9 = 0;
    LOBYTE(v6) = a3;
    v8 = IppRouterAdvertisementTimeout(v6, a1, a2, &v11);
  }
  else
  {
    v8 = 0;
    v9 = Ipv6pRouterSolicitationTimeout(a1, a2, &v13, &v11);
    if ( !v9 )
    {
      LOBYTE(v10) = 1;
      IppScheduleActiveReferenceProcessing(a1, 0, v10, 1, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v8 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v11);
  }
  else if ( v9 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v13, v11);
  }
  if ( v11 )
    IppDereferenceLocalAddress(v11);
  if ( a3 || v7 && (int)(v7 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
