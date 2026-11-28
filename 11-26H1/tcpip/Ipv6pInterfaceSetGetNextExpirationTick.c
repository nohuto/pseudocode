/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppNeighborSetGetNextExpirationTick @ 0x14009BF50 (IppNeighborSetGetNextExpirationTick.c)
 *     IppAddressSetGetNextExpirationTick @ 0x14009C000 (IppAddressSetGetNextExpirationTick.c)
 *     IppDadAnnouncementGetNextExpirationTick @ 0x14009C068 (IppDadAnnouncementGetNextExpirationTick.c)
 *     IppMulticastDiscoveryGetNextExpirationTick @ 0x14009C3DC (IppMulticastDiscoveryGetNextExpirationTick.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x14009C4A8 (IppLinkLocalAddressConfigurationGetNextExpirationTick.c)
 *     IppMulticastDiscoveryVersionGetNextExpirationTick @ 0x14009C5E0 (IppMulticastDiscoveryVersionGetNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x14009CE34 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x14009CF50 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401A7310 (Ipv6pRouterPref64GetNextExpirationTick.c)
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, unsigned int a2)
{
  int v4; // eax
  PKSPIN_LOCK v5; // rax
  KSPIN_LOCK v6; // r15
  unsigned int v7; // edi
  KSPIN_LOCK v8; // r14
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v10; // rax
  unsigned int NextExpirationTick; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  int i; // ebx
  unsigned int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  char v34; // bl
  unsigned int v35; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v38; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v39; // [rsp+98h] [rbp+48h]

  v39 = a2;
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  v4 = *((_DWORD *)SpinLock + 10);
  if ( (v4 & 1) != 0 )
  {
    v7 = a2 + 1;
    *((_DWORD *)SpinLock + 10) = v4 & 0xFFFFFFFE;
    if ( a2 == -1 )
LABEL_83:
      v7 = 1;
  }
  else
  {
    v5 = (PKSPIN_LOCK)(SpinLock + 4);
    v6 = *((_QWORD *)SpinLock + 2);
    v7 = 0;
    v38 = 0;
    while ( (PKSPIN_LOCK)v6 != v5 )
    {
      v8 = v6 - 176;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 - 24)) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement(SpinLock + 2);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 200), &LockHandle);
      while ( *(_DWORD *)(v6 + 208) )
        ;
      NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v6 + 536));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v10 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( NextExpirationTickAndTryToSuspendTimerWheel
        && (!v7 || (int)(NextExpirationTickAndTryToSuspendTimerWheel - v7) < 0) )
      {
        v38 = NextExpirationTickAndTryToSuspendTimerWheel;
        v7 = NextExpirationTickAndTryToSuspendTimerWheel;
        *(_DWORD *)(v10 + 23000) = 0;
      }
      if ( v7 == NextExpirationTickAndTryToSuspendTimerWheel )
        *(_DWORD *)(v10 + 23000) |= 8u;
      NextExpirationTick = IppAddressSetGetNextExpirationTick(v6 - 176);
      v12 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( NextExpirationTick && (!v7 || (int)(NextExpirationTick - v7) < 0) )
      {
        v38 = NextExpirationTick;
        v7 = NextExpirationTick;
        *(_DWORD *)(v12 + 23000) = 0;
      }
      if ( v7 == NextExpirationTick )
        *(_DWORD *)(v12 + 23000) |= 4u;
      v13 = IppDadAnnouncementGetNextExpirationTick(v6 - 176, v12);
      v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v13 && (!v7 || (int)(v13 - v7) < 0) )
      {
        v38 = v13;
        v7 = v13;
        *(_DWORD *)(v14 + 23000) = 0;
      }
      if ( v7 == v13 )
        *(_DWORD *)(v14 + 23000) |= 0x40000u;
      v15 = IppNeighborSetGetNextExpirationTick(v6 - 176, v39);
      v16 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v15 && (!v7 || (int)(v15 - v7) < 0) )
      {
        v38 = v15;
        v7 = v15;
        *(_DWORD *)(v16 + 23000) = 0;
      }
      if ( v7 == v15 )
        *(_DWORD *)(v16 + 23000) |= 0x10u;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 200));
      v17 = *(_DWORD *)(v6 + 300);
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 208));
      v18 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v17 && (!v7 || (int)(v17 - v7) < 0) )
      {
        v38 = v17;
        v7 = v17;
        *(_DWORD *)(v18 + 23000) = 0;
      }
      if ( v7 == v17 )
        *(_DWORD *)(v18 + 23000) |= 0x20u;
      v19 = IppLinkLocalAddressConfigurationGetNextExpirationTick(v6 - 176, v18);
      v20 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v19 && (!v7 || (int)(v19 - v7) < 0) )
      {
        v38 = v19;
        v7 = v19;
        *(_DWORD *)(v20 + 23000) = 0;
      }
      if ( v7 == v19 )
        *(_DWORD *)(v20 + 23000) |= 0x40u;
      for ( i = 2; i >= 1; --i )
      {
        v22 = IppMulticastDiscoveryVersionGetNextExpirationTick(v6 - 176, (unsigned int)i);
        v23 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
        if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
        {
          v38 = v22;
          v7 = v22;
          *(_DWORD *)(v23 + 23000) = 0;
        }
        if ( v7 == v22 )
          *(_DWORD *)(v23 + 23000) |= 1 << (i + 6);
      }
      v24 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 544));
      v25 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v24 && (!v7 || (int)(v24 - v7) < 0) )
      {
        v38 = v24;
        v7 = v24;
        *(_DWORD *)(v25 + 23000) = 0;
      }
      if ( v7 == v24 )
        *(_DWORD *)(v25 + 23000) |= 0x200u;
      v26 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 552));
      v27 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v26 && (!v7 || (int)(v26 - v7) < 0) )
      {
        v38 = v26;
        v7 = v26;
        *(_DWORD *)(v27 + 23000) = 0;
      }
      if ( v7 == v26 )
        *(_DWORD *)(v27 + 23000) |= 0x400u;
      v28 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 560));
      v29 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v28 && (!v7 || (int)(v28 - v7) < 0) )
      {
        v38 = v28;
        v7 = v28;
        *(_DWORD *)(v29 + 23000) = 0;
      }
      if ( v7 == v28 )
        *(_DWORD *)(v29 + 23000) |= 0x800u;
      v30 = Ipv6pRouterDnsGetNextExpirationTick(v6 - 176, v29);
      v31 = *(_QWORD *)v8;
      v32 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v30 && (!v7 || (int)(v30 - v7) < 0) )
      {
        v38 = v30;
        v7 = v30;
        *(_DWORD *)(v32 + 23000) = 0;
      }
      if ( v7 == v30 )
        *(_DWORD *)(v32 + 23000) |= 0x80000u;
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v31, v32);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v35 = Ipv6pRouterPref64GetNextExpirationTick(v6 - 176, v32);
        IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v8 + 40LL), 20LL, &v38, v35);
        v7 = v38;
      }
      RtlAcquireReadLockAtDpcLevel(SpinLock);
      v34 = *(_BYTE *)(v6 + 216);
      IppDereferenceInterface((PVOID)(v6 - 176));
      if ( (v34 & 1) != 0 )
      {
        v7 = v39 + 1;
        if ( v39 == -1 )
          goto LABEL_83;
        break;
      }
      v6 = *(_QWORD *)v6;
      v5 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(SpinLock + 2);
  return v7;
}
