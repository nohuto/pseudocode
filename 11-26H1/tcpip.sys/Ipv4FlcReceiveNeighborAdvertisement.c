/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppHandleNeighborAdvertisement
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppLogArpDiscard
 *     IppPktMonToArpDropReason
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(
        _LIST_ENTRY *a1,
        unsigned int a2,
        const void *a3,
        UCHAR *a4,
        char a5,
        __int64 *a6)
{
  __int64 Blink; // rsi
  __int64 *v8; // r14
  char v10; // di
  int v13; // edx
  int v14; // eax
  int v15; // [rsp+98h] [rbp+20h] BYREF

  Blink = (__int64)a1->Blink;
  v8 = a6;
  v10 = a5;
  v15 = 0;
  if ( (*a4 & 0xF0) == 0xE0 )
  {
    v13 = 0;
    v14 = -536853953;
LABEL_6:
    IppLogArpDiscard(v10 != 0 ? 2 : 4, Blink, a2, (__int64)a3, a4, 0LL, *v8, 1, v13, v14);
    return;
  }
  if ( !IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(Blink + 96))
    || (IppIndicateArpPacketsToIpsServiceChain((__int64)a1, 0, (__int64)a3, a4, 0LL, v10, v8),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(Blink + 96) + 16LL), 1u),
        *v8) )
  {
    IppHandleNeighborAdvertisement(a1, a3, a4, ((v10 & 1) << 6) | 0x20, &v15);
    v13 = IppPktMonToArpDropReason(v15);
    if ( v13 != 267 )
    {
      v14 = -536853952;
      goto LABEL_6;
    }
  }
}
