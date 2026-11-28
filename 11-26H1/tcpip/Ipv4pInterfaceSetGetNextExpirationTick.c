/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x14009C0D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x14009BF94 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppAddressSetGetNextExpirationTick @ 0x14009C000 (IppAddressSetGetNextExpirationTick.c)
 *     IppDadAnnouncementGetNextExpirationTick @ 0x14009C068 (IppDadAnnouncementGetNextExpirationTick.c)
 *     IppMulticastDiscoveryGetNextExpirationTick @ 0x14009C3DC (IppMulticastDiscoveryGetNextExpirationTick.c)
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x14009C4A8 (IppLinkLocalAddressConfigurationGetNextExpirationTick.c)
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v4; // eax
  PKSPIN_LOCK v5; // rax
  KSPIN_LOCK v6; // r14
  unsigned int v7; // edi
  KSPIN_LOCK v8; // r15
  unsigned int NextExpirationTick; // ecx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned int ExpirationTick; // eax
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  int i; // ebx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // edx
  __int64 v27; // r8
  char v28; // bl

  RtlAcquireReadLockAtDpcLevel(SpinLock);
  v4 = *((_DWORD *)SpinLock + 10);
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)SpinLock + 10) = v4 & 0xFFFFFFFE;
LABEL_64:
    v7 = a2 + 1;
    if ( a2 == -1 )
      v7 = 1;
  }
  else
  {
    v5 = (PKSPIN_LOCK)(SpinLock + 4);
    v6 = *((_QWORD *)SpinLock + 2);
    v7 = 0;
    while ( (PKSPIN_LOCK)v6 != v5 )
    {
      v8 = v6 - 176;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 - 24)) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement(SpinLock + 2);
      NextExpirationTick = IppAddressSetGetNextExpirationTick(v6 - 176);
      v10 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( NextExpirationTick && (!v7 || (int)(NextExpirationTick - v7) < 0) )
      {
        v7 = NextExpirationTick;
        *(_DWORD *)(v10 + 23000) = 0;
      }
      if ( v7 == NextExpirationTick )
        *(_DWORD *)(v10 + 23000) |= 4u;
      v11 = IppDadAnnouncementGetNextExpirationTick(v6 - 176);
      v12 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v11 && (!v7 || (int)(v11 - v7) < 0) )
      {
        v7 = v11;
        *(_DWORD *)(v12 + 23000) = 0;
      }
      if ( v7 == v11 )
        *(_DWORD *)(v12 + 23000) |= 0x40000u;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 120));
      ExpirationTick = IppNeighborSetComputeNextExpirationTick((_QWORD *)(v6 + 136), a2);
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
      v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( ExpirationTick && (!v7 || (int)(ExpirationTick - v7) < 0) )
      {
        v7 = ExpirationTick;
        *(_DWORD *)(v14 + 23000) = 0;
      }
      if ( v7 == ExpirationTick )
        *(_DWORD *)(v14 + 23000) |= 0x10u;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 200));
      v15 = *(_DWORD *)(v6 + 300);
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 208));
      v16 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v15 && (!v7 || (int)(v15 - v7) < 0) )
      {
        v7 = v15;
        *(_DWORD *)(v16 + 23000) = 0;
      }
      if ( v7 == v15 )
        *(_DWORD *)(v16 + 23000) |= 0x20u;
      v17 = IppLinkLocalAddressConfigurationGetNextExpirationTick(v6 - 176, v16);
      v18 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v17 && (!v7 || (int)(v17 - v7) < 0) )
      {
        v7 = v17;
        *(_DWORD *)(v18 + 23000) = 0;
      }
      if ( v7 == v17 )
        *(_DWORD *)(v18 + 23000) |= 0x40u;
      for ( i = 2; i >= 1; --i )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 200));
        v20 = *(_DWORD *)(v6 + 4LL * (unsigned int)i + 580);
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 208));
        v21 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
        if ( v20 && (!v7 || (int)(v20 - v7) < 0) )
        {
          v7 = v20;
          *(_DWORD *)(v21 + 23000) = 0;
        }
        if ( v7 == v20 )
          *(_DWORD *)(v21 + 23000) |= 1 << (i + 6);
      }
      v22 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 544));
      v23 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
      {
        v7 = v22;
        *(_DWORD *)(v23 + 23000) = 0;
      }
      if ( v7 == v22 )
        *(_DWORD *)(v23 + 23000) |= 0x200u;
      v24 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 552));
      v25 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v24 && (!v7 || (int)(v24 - v7) < 0) )
      {
        v7 = v24;
        *(_DWORD *)(v25 + 23000) = 0;
      }
      if ( v7 == v24 )
        *(_DWORD *)(v25 + 23000) |= 0x400u;
      v26 = IppMulticastDiscoveryGetNextExpirationTick(v6 - 176, *(_QWORD *)(v6 + 560));
      v27 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      if ( v26 && (!v7 || (int)(v26 - v7) < 0) )
      {
        v7 = v26;
        *(_DWORD *)(v27 + 23000) = 0;
      }
      if ( v7 == v26 )
        *(_DWORD *)(v27 + 23000) |= 0x800u;
      RtlAcquireReadLockAtDpcLevel(SpinLock);
      v28 = *(_BYTE *)(v6 + 216);
      IppDereferenceInterface((PVOID)(v6 - 176));
      if ( (v28 & 1) != 0 )
        goto LABEL_64;
      v6 = *(_QWORD *)v6;
      v5 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(SpinLock + 2);
  return v7;
}
