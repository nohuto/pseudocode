/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x14001BA70
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x14001D490 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pRouterDnsTimeout @ 0x14001D720 (Ipv6pRouterDnsTimeout.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x140097668 (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Ipv6pInterfaceSetTimeout(PKSPIN_LOCK SpinLock, unsigned int a2, char a3, char a4)
{
  __int64 result; // rax
  KSPIN_LOCK i; // rdi
  KSPIN_LOCK v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r8
  int j; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v18; // bl

  result = RtlAcquireReadLockAtDpcLevel(SpinLock);
  for ( i = SpinLock[2]; (PKSPIN_LOCK)i != SpinLock + 2; i = *(_QWORD *)i )
  {
    v10 = i - 176;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(i - 24)) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    IppDadAnnouncementTimeout(i - 176, a2);
    IppAddressSetTimeout(i - 176, a2);
    Ipv6pHandleAnycastAdvertisementTimeout(i - 176, a2);
    LOBYTE(v11) = a3;
    IppNeighborSetTimeout(i - 176, a2, v11);
    if ( *(_DWORD *)(i + 300) || a4 || *(_QWORD *)(i + 280) != i + 280 && (*(_BYTE *)(i + 216) & 2) == 0 )
    {
      LOBYTE(v12) = a4;
      Ipv6pRouterDiscoveryTimeout(i - 176, a2, v12);
    }
    for ( j = 2; j >= 1; --j )
      IppMulticastDiscoveryVersionTimeout(i - 176, (unsigned int)j, a2);
    v14 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 544), a2, 0LL);
    if ( v14 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 22868LL) += v14;
      IppTimerProtocolTimersProcessed += v14;
    }
    v15 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 552), a2, 0LL);
    if ( v15 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 22872LL) += v15;
      IppTimerProtocolTimersProcessed += v15;
    }
    v16 = IppProcessMulticastDiscoveryTimeoutEvents(i - 176, *(_QWORD *)(i + 560), a2, 0LL);
    if ( v16 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 22876LL) += v16;
      IppTimerProtocolTimersProcessed += v16;
    }
    Ipv6pRouterDnsTimeout(i - 176, a2);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      Ipv6pRouterPref64Timeout(i - 176, a2);
    RtlAcquireReadLockAtDpcLevel(SpinLock);
    v18 = *(_BYTE *)(i + 216);
    result = IppDereferenceInterface((PVOID)(i - 176));
    if ( (v18 & 1) != 0 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  return result;
}
