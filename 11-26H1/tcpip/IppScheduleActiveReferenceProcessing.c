/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x140097974
 * Callers:
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x140097668 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     IppStopRouterDiscovery @ 0x14019509C (IppStopRouterDiscovery.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // r10

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  if ( (_BYTE)result )
  {
    result = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(result + 12) != 131 )
    {
      result = ExAllocatePool2(64LL, 48LL, 1735290953LL);
      v10 = result;
      if ( result )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *(_DWORD *)(v10 + 32) = a5;
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(v10 + 24) = a3;
        *(_DWORD *)(v10 + 28) = a4;
        *(_QWORD *)(v10 + 40) = a2;
        return NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
