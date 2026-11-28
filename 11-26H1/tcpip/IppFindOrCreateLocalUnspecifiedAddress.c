/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1400FB1D4
 * Callers:
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *LocalAddress; // rax

  if ( !*(_QWORD *)(a1 + 688) )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in6addr_any,
                     1u,
                     (int *)a1,
                     17,
                     -1,
                     -1,
                     8
                   * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    *(_QWORD *)(a1 + 688) = LocalAddress;
    if ( LocalAddress )
      LocalAddress[26] = 4;
  }
  v4 = *(_QWORD *)(a1 + 688);
  if ( !v4 )
    return 3221225626LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 32), 1);
  result = 0LL;
  *a2 = *(_QWORD *)(a1 + 688);
  return result;
}
