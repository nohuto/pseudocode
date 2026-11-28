/*
 * XREFs of IppLogSendDatagramsDiscard @ 0x1400D8718
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IpProtoToPktMonPacketType @ 0x1400D87F0 (IpProtoToPktMonPacketType.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 *v6; // rdi
  __int64 **v7; // rax
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  int PacketCount; // eax
  __int64 v14; // r11
  __int64 v15; // r9
  int v16; // r10d

  v6 = (__int64 *)a2[18];
  v7 = (__int64 **)(a2 + 4);
  if ( !v6 )
  {
    v6 = *v7;
    if ( *v7 )
      v6 = (__int64 *)v6[2];
  }
  if ( a3 && (v10 = *(__int64 **)(a3 + 208)) != 0LL || (v10 = *v7) != 0LL )
  {
    v11 = *v10;
  }
  else
  {
    v11 = a2[14];
    if ( !v11 )
    {
      v12 = 0LL;
      goto LABEL_8;
    }
  }
  v12 = **(_QWORD **)(v11 + 16);
LABEL_8:
  IpProtoToPktMonPacketType(*(unsigned int *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4);
  return IppLogPacketDiscard(
           *(unsigned __int16 *)(a1 + 28),
           *(unsigned __int16 *)(v14 + 56),
           v12,
           v6,
           a5,
           PacketCount,
           0,
           a4,
           v15,
           v16,
           a6);
}
