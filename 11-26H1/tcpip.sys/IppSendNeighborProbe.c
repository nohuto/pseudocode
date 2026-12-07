/*
 * XREFs of IppSendNeighborProbe
 * Callers:
 *     IppDetectGatewayReachability
 * Callees:
 *     IppFindBestSourceAddressOnInterface
 *     IppSendNeighborSolicitation
 *     IppTraceNsUnderDs
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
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
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(
                                     *(_QWORD *)(a1 + 8),
                                     (unsigned __int8 *)(a1 + 168),
                                     0LL,
                                     0);
    if ( BestSourceAddressOnInterface )
    {
      if ( IsSystemInDs )
      {
        IppTraceNsUnderDs(3, *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL));
      }
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
    }
  }
  else
  {
    RtlReleaseReadLock(v2, v4);
  }
}
