/*
 * XREFs of Ipv4pInterfaceSetTimeout
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout
 *     IppDadAnnouncementTimeout
 *     IppDereferenceInterface
 *     IppLinkLocalAddressConfigurationTimeout
 *     IppNeighborSetTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppSetMulticastDiscoveryVersion
 *     Ipv4pRouterDiscoveryTimeout
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall Ipv4pInterfaceSetTimeout(__int64 a1, unsigned int a2, char a3, char a4)
{
  char v4; // di
  char v5; // r15
  __int64 *v8; // rbx
  __int64 *v9; // r14
  volatile signed __int32 *v10; // r13
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbp
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  char v19; // di
  int v20; // r8d
  int i; // ecx
  int v22; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = a4;
  v5 = a3;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a1);
  v8 = *(__int64 **)(a1 + 16);
  v9 = (__int64 *)(a1 + 16);
  v10 = (volatile signed __int32 *)(a1 + 8);
  while ( v8 != v9 )
  {
    v11 = v8 - 22;
    if ( _InterlockedIncrement64(v8 - 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(v10);
    IppDadAnnouncementTimeout((__int64)(v8 - 22), a2);
    IppAddressSetTimeout((__int64)(v8 - 22), a2);
    IppNeighborSetTimeout((__int64)(v8 - 22), a2, v5);
    if ( *((_DWORD *)v8 + 75) || v4 )
    {
      Ipv4pRouterDiscoveryTimeout((__int64)(v8 - 22), a2, v4);
    }
    if ( *((_DWORD *)v8 + 90) )
    {
      IppLinkLocalAddressConfigurationTimeout((KSPIN_LOCK *)v8 - 22, a2);
    }
    v12 = 2LL;
    do
    {
      v13 = *v11;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(_QWORD *)(v13 + 40);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 25, &LockHandle);
      while ( *((_DWORD *)v8 + 52) )
      {
        ;
      }
      v15 = *((_DWORD *)v8 + v12 + 145);
      if ( v15 && (int)(a2 - v15) >= 0 )
      {
        ++*(_DWORD *)(v14 + 4 * v12 + 22856);
        ++IppTimerProtocolTimersProcessed;
        *((_DWORD *)v8 + v12 + 145) = 0;
        v20 = *((_DWORD *)v8 + 144);
        for ( i = v20; i >= 0; ++i )
        {
          if ( (unsigned int)i >= 3 )
          {
            break;
          }
          if ( *((_DWORD *)v8 + (unsigned int)i + 145) )
          {
            break;
          }
        }
        v22 = *(_DWORD *)(v14 + 19700);
        if ( i <= v22 )
        {
          v22 = i;
        }
        if ( v22 > v20 )
        {
          IppSetMulticastDiscoveryVersion(v8 - 22, v22);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      --v12;
    }
    while ( v12 );
    v16 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(v8 - 22), v8[68], a2, 0);
    if ( v16 )
    {
      *(_DWORD *)(*(_QWORD *)(*v11 + 40) + 22868LL) += v16;
      IppTimerProtocolTimersProcessed += v16;
    }
    v17 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(v8 - 22), v8[69], a2, 0);
    if ( v17 )
    {
      *(_DWORD *)(*(_QWORD *)(*v11 + 40) + 22872LL) += v17;
      IppTimerProtocolTimersProcessed += v17;
    }
    v18 = IppProcessMulticastDiscoveryTimeoutEvents((__int64)(v8 - 22), v8[70], a2, 0);
    if ( v18 )
    {
      *(_DWORD *)(*(_QWORD *)(*v11 + 40) + 22876LL) += v18;
      IppTimerProtocolTimersProcessed += v18;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a1);
    v19 = *((_BYTE *)v8 + 216);
    IppDereferenceInterface(v8 - 22);
    if ( (v19 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 40) |= 1u;
      break;
    }
    v8 = (__int64 *)*v8;
    v4 = a4;
    v5 = a3;
  }
  _InterlockedDecrement(v10);
}
