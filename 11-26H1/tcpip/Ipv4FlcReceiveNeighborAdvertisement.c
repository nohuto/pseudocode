/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection @ 0x140023690 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppLogArpDiscard @ 0x140023B70 (IppLogArpDiscard.c)
 *     IppPktMonToArpDropReason @ 0x14008BD00 (IppPktMonToArpDropReason.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14008CA40 (IppIndicateArpPacketsToIpsServiceChain.c)
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(__int64 a1, int a2, __int64 a3, _BYTE *a4, char a5, __int64 *a6)
{
  __int64 v6; // rsi
  __int64 *v8; // r14
  char v10; // di
  int v13; // edx
  int v14; // eax
  char v15; // [rsp+28h] [rbp-50h]
  unsigned int v16; // [rsp+80h] [rbp+8h]
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v8 = a6;
  v10 = a5;
  v17 = 0;
  v16 = 0;
  if ( (*a4 & 0xF0) == 0xE0 )
  {
    v13 = 0;
    v14 = -536853953;
LABEL_6:
    IppLogArpDiscard(v10 != 0 ? 2 : 4, v6, a2, a3, (__int64)a4, 0LL, *v8, 1, v13, v14);
    return;
  }
  if ( !(unsigned __int8)IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v6 + 96))
    || (v15 = v10,
        IppIndicateArpPacketsToIpsServiceChain(a1, 0LL, a3, a4, 0LL, v15, v8),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v6 + 96) + 16LL), 1u),
        *v8) )
  {
    LOBYTE(v16) = ((v10 & 1) << 6) | 0x20;
    IppHandleNeighborAdvertisement(a1, a3, a4, v16, &v17);
    v13 = IppPktMonToArpDropReason(v17);
    if ( v13 != 267 )
    {
      v14 = -536853952;
      goto LABEL_6;
    }
  }
}
