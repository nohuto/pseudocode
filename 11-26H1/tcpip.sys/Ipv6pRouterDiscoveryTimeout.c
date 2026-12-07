/*
 * XREFs of Ipv6pRouterDiscoveryTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppRouterAdvertisementTimeout
 *     IppScheduleActiveReferenceProcessing
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, int a2, char a3)
{
  int v6; // edi
  char v7; // r14
  char v8; // bp
  PVOID *v9; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  IN6_ADDR v11; // [rsp+50h] [rbp-48h] BYREF

  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  v6 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    v8 = 0;
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v9);
  }
  else
  {
    v7 = 0;
    v8 = Ipv6pRouterSolicitationTimeout(a1, a2, &v11, &v9);
    if ( !v8 )
    {
      IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v9);
  }
  else if ( v8 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v11, (__int64)v9);
  }
  if ( v9 )
  {
    IppDereferenceLocalAddress((__int64)v9);
  }
  if ( a3 || v6 && v6 - a2 <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
