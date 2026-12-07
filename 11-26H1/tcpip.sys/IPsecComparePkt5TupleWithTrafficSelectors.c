/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelectors
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple
 *     IPSecSACommonHashLookupComparisonCallback
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPsecComparePkt5TupleWithTrafficSelector
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelectors(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebp
  __int64 v9; // r14
  unsigned __int16 v10; // si
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  __int64 v13; // rdi
  unsigned __int16 v14; // si

  v4 = *(_DWORD *)(a3 + 4);
  if ( !v4 )
  {
    return 0;
  }
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0;
  v11 = 1;
  while ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelector(a1, a2, v9 + 44LL * v10, 1, a4) )
  {
    if ( ++v10 >= v4 )
    {
      return 0;
    }
  }
  v12 = *(_DWORD *)(a3 + 16);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a3 + 24);
    v14 = 0;
    while ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelector(a1, a2, v13 + 44LL * v14, 0, a4) )
    {
      if ( ++v14 >= v12 )
      {
        return 0;
      }
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
