/*
 * XREFs of FlpPreProcessWakePacketIndication @ 0x1401076F8
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     FlpAllocateNetBufferListForWakeIndication @ 0x1401082E0 (FlpAllocateNetBufferListForWakeIndication.c)
 */

__int64 __fastcall FlpPreProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 NetBufferListForWakeIndication; // rax

  v3 = 0LL;
  v4 = a3;
  if ( *(_DWORD *)(a2 + 148) >= (unsigned int)*(unsigned __int8 *)(a1 + 1160) )
  {
    if ( *(_DWORD *)(a1 + 1180) != 8 )
    {
      a3 = *(unsigned int *)(a2 + 152);
      if ( *(_WORD *)(a3 + a2 + 12) != *((_WORD *)&AddressFamilyInformation
                                       + 9 * (*(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) & 1)) )
        return v3;
      *(_DWORD *)v4 = *(_DWORD *)(a3 + a2 + 6);
      *(_WORD *)(v4 + 4) = *(_WORD *)(a3 + a2 + 10);
      *(_DWORD *)(v4 + 6) = *(_DWORD *)(a3 + a2);
      *(_WORD *)(v4 + 10) = *(_WORD *)(a3 + a2 + 4);
    }
    NetBufferListForWakeIndication = FlpAllocateNetBufferListForWakeIndication(
                                       a2 + *(unsigned int *)(a2 + 152),
                                       *(unsigned int *)(a2 + 148),
                                       a3,
                                       v4);
    v3 = NetBufferListForWakeIndication;
    if ( NetBufferListForWakeIndication )
      NetioAdvanceNetBuffer(
        *(struct _NET_BUFFER **)(NetBufferListForWakeIndication + 8),
        *(unsigned __int8 *)(a1 + 1160));
  }
  return v3;
}
