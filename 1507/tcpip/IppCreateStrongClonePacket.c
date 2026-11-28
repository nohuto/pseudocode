/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C0159384
 * Callers:
 *     IppCreateClonePacketForForwarding @ 0x1C0168CF4 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C0159300 (IppCreateClonePacket.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 ClonePacket; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  char *v11; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), *(unsigned __int16 *)(a1 + 60));
  ClonePacket = IppCreateClonePacket(a1, a2);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), v2, 0);
  if ( !ClonePacket )
    return 0LL;
  v8 = *(_QWORD *)(ClonePacket + 8);
  if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v8 + 8), v2, 0) < 0 )
  {
    IppCompleteAndFreePacketList(ClonePacket, 0LL);
    return 0LL;
  }
  v9 = *(_QWORD *)(v8 + 8);
  v10 = *(_QWORD *)(v9 + 8);
  if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    v11 = *(char **)(v10 + 24);
  else
    v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v11[*(unsigned int *)(v9 + 16)],
    v2,
    &v12);
  return ClonePacket;
}
