/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x14001BC50
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x14001D30C (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140153308 (IppSetMulticastDiscoveryVersion.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 */

__int64 __fastcall Ipv4pInterfaceSetTimeout(__int64 a1, unsigned int a2, unsigned __int8 a3, char a4)
{
  char v4; // di
  unsigned __int8 v5; // r15
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 *v10; // r14
  volatile signed __int32 *v11; // r13
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rbp
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char v20; // di
  int v21; // r8d
  int i; // ecx
  int v23; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = a4;
  v5 = a3;
  result = RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a1);
  v9 = *(__int64 **)(a1 + 16);
  v10 = (__int64 *)(a1 + 16);
  v11 = (volatile signed __int32 *)(a1 + 8);
  while ( v9 != v10 )
  {
    v12 = v9 - 22;
    if ( _InterlockedIncrement64(v9 - 3) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(v11);
    IppDadAnnouncementTimeout(v9 - 22, a2);
    IppAddressSetTimeout(v9 - 22, a2);
    IppNeighborSetTimeout(v9 - 22, a2, v5);
    if ( *((_DWORD *)v9 + 75) || v4 )
      Ipv4pRouterDiscoveryTimeout((__int64)(v9 - 22));
    if ( *((_DWORD *)v9 + 90) )
      IppLinkLocalAddressConfigurationTimeout(v9 - 22, a2);
    v13 = 2LL;
    do
    {
      v14 = *v12;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v15 = *(_QWORD *)(v14 + 40);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9 + 25, &LockHandle);
      while ( *((_DWORD *)v9 + 52) )
        ;
      v16 = *((_DWORD *)v9 + v13 + 145);
      if ( v16 && (int)(a2 - v16) >= 0 )
      {
        ++*(_DWORD *)(v15 + 4 * v13 + 22856);
        ++IppTimerProtocolTimersProcessed;
        *((_DWORD *)v9 + v13 + 145) = 0;
        v21 = *((_DWORD *)v9 + 144);
        for ( i = v21; i >= 0; ++i )
        {
          if ( (unsigned int)i >= 3 )
            break;
          if ( *((_DWORD *)v9 + (unsigned int)i + 145) )
            break;
        }
        v23 = *(_DWORD *)(v15 + 19700);
        if ( i <= v23 )
          v23 = i;
        if ( v23 > v21 )
          IppSetMulticastDiscoveryVersion(v9 - 22);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      --v13;
    }
    while ( v13 );
    v17 = IppProcessMulticastDiscoveryTimeoutEvents(v9 - 22, v9[68], a2, 0LL);
    if ( v17 )
    {
      *(_DWORD *)(*(_QWORD *)(*v12 + 40) + 22868LL) += v17;
      IppTimerProtocolTimersProcessed += v17;
    }
    v18 = IppProcessMulticastDiscoveryTimeoutEvents(v9 - 22, v9[69], a2, 0LL);
    if ( v18 )
    {
      *(_DWORD *)(*(_QWORD *)(*v12 + 40) + 22872LL) += v18;
      IppTimerProtocolTimersProcessed += v18;
    }
    v19 = IppProcessMulticastDiscoveryTimeoutEvents(v9 - 22, v9[70], a2, 0LL);
    if ( v19 )
    {
      *(_DWORD *)(*(_QWORD *)(*v12 + 40) + 22876LL) += v19;
      IppTimerProtocolTimersProcessed += v19;
    }
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a1);
    v20 = *((_BYTE *)v9 + 216);
    result = IppDereferenceInterface(v9 - 22);
    if ( (v20 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 40) |= 1u;
      break;
    }
    v9 = (__int64 *)*v9;
    v4 = a4;
    v5 = a3;
  }
  _InterlockedDecrement(v11);
  return result;
}
