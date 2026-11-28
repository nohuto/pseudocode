/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C0159A6C
 * Callers:
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C009F928 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     NetioGetDataBufferIfSafe @ 0x1C01590EC (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015A1C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0176AC0 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int PacketCount; // eax
  __int64 v8; // r9
  __int64 v10; // rax
  __int64 v11; // rdi

  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v8 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL), 0LL) < 0 )
    return 0;
  if ( NetioGetDataBufferIfSafe(
         *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL),
         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 9LL)) )
  {
    NetioAdvanceNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL));
  }
  else
  {
    NetioAdvanceNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL));
    v10 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    v11 = v10;
    if ( !v10 )
      return 0;
    IppCopyNetBufferListInfo(v10, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v11;
  }
  return 1;
}
