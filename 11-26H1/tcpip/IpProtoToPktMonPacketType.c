/*
 * XREFs of IpProtoToPktMonPacketType @ 0x1400D87F0
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D8718 (IppLogSendDatagramsDiscard.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpProtoToPktMonPacketType(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 6 )
    return 5LL;
  v2 = a1 - 1;
  if ( !v2 )
    return 8LL;
  v3 = v2 - 16;
  if ( !v3 )
    return 6LL;
  if ( v3 != 41 )
    return 0LL;
  else
    return 8LL;
}
