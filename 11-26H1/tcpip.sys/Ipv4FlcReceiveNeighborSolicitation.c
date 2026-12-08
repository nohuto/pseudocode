/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     IppArpToPktMonDropReason
 *     IppDereferenceLocalAddress
 *     IppHandleNeighborSolicitation
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppPktMonToArpDropReason
 *     Ipv4pSendNeighborAdvertisement
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        _LIST_ENTRY *a1,
        int a2,
        const UCHAR *a3,
        IN_ADDR *a4,
        char *a5,
        __int64 *a6)
{
  _LIST_ENTRY *Blink; // rdi
  __int64 *v8; // rsi
  char *v10; // r15
  _LIST_ENTRY *Flink; // rcx
  const IN_ADDR *v14; // rdx
  const UCHAR *v15; // r13
  void *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rsi
  int v21; // ebx
  int v22; // eax
  int v23; // [rsp+90h] [rbp+8h] BYREF
  const IN_ADDR *v24; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h]

  Blink = a1->Blink;
  v8 = a6;
  v10 = a5;
  v23 = 0;
  Flink = Blink[6].Flink;
  if ( !Flink
    || LOBYTE(Flink[2].Blink)
    || !ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Flink[1].Flink, 1u)
    || (IppIndicateArpPacketsToIpsServiceChain((__int64)a1, 1, (__int64)a3, &a4->S_un.S_un_b.s_b1, v10, 0, v8),
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Blink[6].Flink[1].Flink, 1u),
        *v8) )
  {
    v14 = &in4addr_any;
    v15 = 0LL;
    if ( a4->S_un.S_addr != *(_DWORD *)v10 )
    {
      v14 = a4;
      v15 = a3;
    }
    v24 = v14;
    v16 = IppHandleNeighborSolicitation(a1, a3, a4, v10, &v23);
    v25 = (__int64)v16;
    if ( v16 )
    {
      Ipv4pSendNeighborAdvertisement((__int64)a1, (__int64)v15, (__int64)v24, (__int64)v16);
      IppDereferenceLocalAddress(v25);
    }
    else
    {
      v17 = IppPktMonToArpDropReason(v23);
      v20 = *v8;
      v21 = v17;
      if ( v17 == 3 )
      {
        if ( (unk_14023682F & 2) != 0 )
        {
          if ( !a3 )
          {
            a2 = 0;
          }
          McTemplateK0qqbr1qqq_EtwWriteTransfer(
            *(unsigned int *)v10,
            &NOISY_ARP_REQUEST_DROP,
            v19,
            (int)Blink->Blink,
            a2,
            (__int64)a3,
            a4->S_un.S_addr,
            *(_DWORD *)v10,
            3);
        }
      }
      else if ( (unk_140236826 & 8) != 0 )
      {
        if ( !a3 )
        {
          a2 = 0;
        }
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          v18,
          &ARP_REQUEST_DROP,
          v19,
          (int)Blink->Blink,
          a2,
          (__int64)a3,
          a4->S_un.S_addr,
          *(_DWORD *)v10,
          v17);
      }
      if ( byte_140231D10 )
      {
        if ( ((__int64)Blink[67].Blink & 2) != 0 )
        {
          v22 = IppArpToPktMonDropReason(v21);
          PktMonClientNblDrop((__int64)&Blink[64], v20, 7u, 0LL, 1, 1u, v22, -536853951);
        }
      }
    }
  }
}
