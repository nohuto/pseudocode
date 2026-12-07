/*
 * XREFs of IppIpsProviderDropPackets
 * Callers:
 *     IpIpsProviderDropPackets
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderInjectPackets
 *     IpIpsProviderL2ForwardPackets
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDiscardReceivedPackets
 *     IppIpsPktMonToArpDropReason
 *     IppIpsPktMonToIpDiscardReason
 *     IppLogArpDiscard
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 i; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9

  for ( i = *(_QWORD *)(a3 + 8); i; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
    {
      v10 = IppIpsPktMonToArpDropReason(a4, *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), a3, *(_QWORD *)(a2 + 8));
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
      v12 = IppIpsPktMonToIpDiscardReason(a4);
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), v12, 0LL, v13, i, 3u, a5);
    }
    *(_DWORD *)(i + 140) = -1073741285;
  }
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a3 + 8), 0LL);
}
