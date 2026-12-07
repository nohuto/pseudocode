/*
 * XREFs of IsOutboundTransportClassifyNeeded
 * Callers:
 *     WfpAleFastUdpInspection
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall IsOutboundTransportClassifyNeeded(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // bx

  v3 = a1;
  if ( (unsigned int)KfdIsLayerEmpty(a1) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    return (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v3, a2);
  }
  return 1LL;
}
