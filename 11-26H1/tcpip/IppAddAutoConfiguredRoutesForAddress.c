/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0
 * Callers:
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140098CD4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppGetHostRouteRW @ 0x1400994BC (IppGetHostRouteRW.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x140099F24 (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  __int64 v6; // rdi
  __int64 v7; // rsi
  int i; // ecx
  __m128i si128; // xmm0
  int updated; // eax
  int v11; // edi
  __int64 v12; // r8
  __int64 Pool2; // r11
  __int64 *v14; // r10
  __int64 v15; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  __m128i v18; // [rsp+78h] [rbp-60h] BYREF
  __m128i v19; // [rsp+88h] [rbp-50h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  v6 = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 320) )
        ;
    }
  }
  if ( v3 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v11 = IppUpdateOnLinkRouteForAddress(v7, a1, 6), v11 >= 0) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v19 = si128;
    v19.m128i_i32[0] = 2;
    v18 = si128;
    IppGetHostRouteRW(a1, (__int64)&v18);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                (_DWORD)v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)&v18,
                0LL,
                a1);
    v11 = updated;
    if ( v3 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v7, a1, 3);
      }
      else
      {
        Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 8) = IppPersistentRoutesWorker;
          *(_QWORD *)(Pool2 + 16) = Pool2 + 24;
          *(_DWORD *)(Pool2 + 32) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v14 = a1;
          NetioInsertWorkQueue(v2 + 31, v15);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( byte_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v12,
            L"persistent route add workitem (IPNG)");
        }
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v11;
}
