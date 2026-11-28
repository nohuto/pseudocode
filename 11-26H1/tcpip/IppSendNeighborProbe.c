/*
 * XREFs of IppSendNeighborProbe @ 0x1400F9D24
 * Callers:
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppSendNeighborSolicitation @ 0x14008681C (IppSendNeighborSolicitation.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  __int64 v2; // rcx
  __int64 BestSourceAddressOnInterface; // rdi
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 296LL), &v4);
  v2 = *(_QWORD *)(a1 + 8) + 296LL;
  if ( (*(_BYTE *)(a1 + 81) & 8) != 0 )
  {
    RtlReleaseReadLock(v2, v4);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), (void *)(a1 + 168));
    if ( BestSourceAddressOnInterface )
    {
      if ( IsSystemInDs )
        IppTraceNsUnderDs(3LL, *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL));
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
    }
  }
  else
  {
    RtlReleaseReadLock(v2, v4);
  }
}
