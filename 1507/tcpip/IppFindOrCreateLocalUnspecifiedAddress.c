/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00A444C
 * Callers:
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008A870 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  _DWORD *LocalAddress; // rax

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 688) )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 120LL),
                     (__int64)&in6addr_any,
                     1,
                     (int *)a1,
                     17,
                     -1,
                     -1,
                     8
                   * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
                     0LL,
                     1);
    *(_QWORD *)(a1 + 688) = LocalAddress;
    if ( LocalAddress )
      LocalAddress[26] = 4;
  }
  v5 = *(_QWORD *)(a1 + 688);
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    *a2 = *(_QWORD *)(a1 + 688);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
