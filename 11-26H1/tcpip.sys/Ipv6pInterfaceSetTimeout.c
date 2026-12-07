/*
 * XREFs of Ipv6pInterfaceSetTimeout
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppAddressSetTimeout
 *     IppDadAnnouncementTimeout
 *     IppDereferenceInterface
 *     IppMulticastDiscoveryVersionTimeout
 *     IppNeighborSetTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pRouterPref64Timeout
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  KSPIN_LOCK i; // rdi
  KSPIN_LOCK v9; // rsi
  int j; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v15; // bl

  RtlAcquireReadLockAtDpcLevel(SpinLock);
  for ( i = *((_QWORD *)SpinLock + 2); (volatile signed __int32 *)i != SpinLock + 4; i = *(_QWORD *)i )
  {
    v9 = i - 176;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(i - 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(SpinLock + 2);
    IppDadAnnouncementTimeout(i - 176, a2);
    IppAddressSetTimeout(i - 176, a2);
    Ipv6pHandleAnycastAdvertisementTimeout((__int64 *)(i - 176), a2);
    IppNeighborSetTimeout(i - 176, a2, a3);
    if ( *(_DWORD *)(i + 300) || a4 || *(_QWORD *)(i + 280) != i + 280 && (*(_BYTE *)(i + 216) & 2) == 0 )
    {
      Ipv6pRouterDiscoveryTimeout(i - 176, a2, a4);
    }
    for ( j = 2; j >= 1; --j )
    {
      IppMulticastDiscoveryVersionTimeout(i - 176, j, a2);
    }
    v11 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 544), a2, 0);
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 40LL) + 22868LL) += v11;
      IppTimerProtocolTimersProcessed += v11;
    }
    v12 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 552), a2, 0);
    if ( v12 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 40LL) + 22872LL) += v12;
      IppTimerProtocolTimersProcessed += v12;
    }
    v13 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 560), a2, 0);
    if ( v13 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 40LL) + 22876LL) += v13;
      IppTimerProtocolTimersProcessed += v13;
    }
    Ipv6pRouterDnsTimeout(i - 176, a2);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      Ipv6pRouterPref64Timeout((__int64 *)(i - 176), a2);
    }
    RtlAcquireReadLockAtDpcLevel(SpinLock);
    v15 = *(_BYTE *)(i + 216);
    IppDereferenceInterface((PVOID)(i - 176));
    if ( (v15 & 1) != 0 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
  }
  _InterlockedDecrement(SpinLock + 2);
}
