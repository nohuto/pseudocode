/*
 * XREFs of IppIpsProviderDropPackets @ 0x1400F1E84
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1400F1B10 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1400F1C10 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderDropPackets @ 0x1400F1E20 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderInjectPackets @ 0x140192BC0 (IpIpsProviderInjectPackets.c)
 * Callees:
 *     IppLogArpDiscard @ 0x140023B70 (IppLogArpDiscard.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppIpsPktMonToArpDropReason @ 0x140193B40 (IppIpsPktMonToArpDropReason.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x140193BE0 (IppIpsPktMonToIpDiscardReason.c)
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 i; // rbx
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9

  for ( i = *(_QWORD *)(a3 + 8); i; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
    {
      v10 = IppIpsPktMonToArpDropReason(a4);
      IppLogArpDiscard(
        *(_DWORD *)(a2 + 44),
        v11,
        *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 2LL),
        *(_QWORD *)(a2 + 944),
        *(_DWORD **)(a2 + 952),
        *(_DWORD **)(a2 + 960),
        i,
        1,
        v10,
        a5);
    }
    else
    {
      v12 = IppIpsPktMonToIpDiscardReason(a4, a2);
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), v12, 0LL, v13, i, 3, a5);
    }
    *(_DWORD *)(i + 140) = -1073741285;
  }
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a3 + 8), 0LL);
}
