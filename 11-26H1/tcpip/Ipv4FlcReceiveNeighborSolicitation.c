/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x140023CD0 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppPktMonToArpDropReason @ 0x14008BD00 (IppPktMonToArpDropReason.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14008CA40 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x14011E7B0 (Ipv4pSendNeighborAdvertisement.c)
 *     IppArpToPktMonDropReason @ 0x14018F4F8 (IppArpToPktMonDropReason.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        __int64 a1,
        int a2,
        __int64 a3,
        const IN_ADDR *a4,
        _DWORD *a5,
        __int64 *a6)
{
  __int64 v6; // rdi
  __int64 *v8; // rsi
  _DWORD *v10; // r15
  __int64 v13; // rcx
  const IN_ADDR *v14; // rdx
  __int64 v15; // r13
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // [rsp+90h] [rbp+8h] BYREF
  const IN_ADDR *v26; // [rsp+A0h] [rbp+18h]
  __int64 v27; // [rsp+A8h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 8);
  v8 = a6;
  v10 = a5;
  v25 = 0;
  v13 = *(_QWORD *)(v6 + 96);
  if ( !v13
    || *(_BYTE *)(v13 + 40)
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 16), 1u)
    || (LOBYTE(v23) = 1,
        IppIndicateArpPacketsToIpsServiceChain(a1, v23, a3, a4, v10, 0, v8),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v6 + 96) + 16LL), 1u),
        *v8) )
  {
    v14 = &in4addr_any;
    v15 = 0LL;
    if ( a4->S_un.S_addr != *v10 )
    {
      v14 = a4;
      v15 = a3;
    }
    v26 = v14;
    v16 = IppHandleNeighborSolicitation(a1, a3, a4, v10, &v25);
    v27 = v16;
    if ( v16 )
    {
      Ipv4pSendNeighborAdvertisement(a1, v15, v26, v16);
      IppDereferenceLocalAddress(v27);
    }
    else
    {
      v17 = IppPktMonToArpDropReason(v25);
      v21 = *v8;
      v22 = v17;
      if ( v17 == 3 )
      {
        if ( (byte_14023682F & 2) != 0 )
        {
          if ( !a3 )
            a2 = 0;
          McTemplateK0qqbr1qqq_EtwWriteTransfer(
            (unsigned int)*v10,
            (__int64)&NOISY_ARP_REQUEST_DROP,
            v20,
            *(_DWORD *)(v6 + 8),
            a2,
            a3,
            a4->S_un.S_addr,
            *v10,
            3);
        }
      }
      else if ( (byte_140236826 & 8) != 0 )
      {
        if ( !a3 )
          a2 = 0;
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          v19,
          (__int64)&ARP_REQUEST_DROP,
          v20,
          *(_DWORD *)(v6 + 8),
          a2,
          a3,
          a4->S_un.S_addr,
          *v10,
          v17);
      }
      if ( byte_140231D10 )
      {
        if ( (*(_DWORD *)(v6 + 1080) & 2) != 0 )
        {
          v24 = IppArpToPktMonDropReason(v22, v18, v20);
          PktMonClientNblDrop(v6 + 1024, v21, 7, 0, 1, 1, v24, -536853951);
        }
      }
    }
  }
}
