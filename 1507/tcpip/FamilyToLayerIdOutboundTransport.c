/*
 * XREFs of FamilyToLayerIdOutboundTransport @ 0x1C0135320
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FamilyToLayerIdOutboundTransport(__int16 a1)
{
  __int64 result; // rax

  result = 18LL;
  if ( a1 == 2 )
    return 16LL;
  return result;
}
