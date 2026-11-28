/*
 * XREFs of UdpNlClientJoinPathComplete @ 0x1C0133CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpNlClientJoinPathComplete(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10

  v3 = *(_QWORD *)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 64) & 4) != 0 )
    return UdpSetDestinationOnJoinPathComplete(v3, a1, a2, a3);
  else
    return UdpSendOnJoinPathComplete(v3, a1, a2, a3);
}
