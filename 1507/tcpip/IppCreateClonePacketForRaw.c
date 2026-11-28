/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C0069404
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C0011FA0 (IppProcessDeliverList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C009383C (IppCopyPacket.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C009F928 (IppCopyNetBufferListInfo.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppCreateClonePacket @ 0x1C0159300 (IppCreateClonePacket.c)
 *     Template_ppqq @ 0x1C0162404 (Template_ppqq.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // ebp
  _BYTE *v7; // r12
  __int64 v8; // rdi
  __int64 v10; // r15
  int v11; // edx
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rcx
  unsigned __int8 v15; // bp
  __int64 ClonePacket; // rax
  int v17; // edx
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  char *v23; // rax
  char *v24; // rbx
  __int16 v25; // ax
  __int64 v26; // rcx

  v3 = *(_DWORD *)(a1 + 48);
  if ( (int *)a2 == &Ipv4Global )
  {
    v7 = *(_BYTE **)(a1 + 272);
    if ( v7 )
    {
      if ( (unsigned __int8)(v7[9] - 50) <= 1u )
      {
        v15 = 4 * (*v7 & 0xF);
        ClonePacket = IppCreateClonePacket(a1, a2);
        v8 = ClonePacket;
        if ( ClonePacket )
        {
          if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            Template_ppqq(
              *(unsigned __int16 *)(a1 + 100),
              v17,
              v18,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(ClonePacket + 8),
              *(_WORD *)(a1 + 100),
              *(_WORD *)(a2 + 28));
          v20 = *(_QWORD *)(v8 + 8);
          *(_QWORD *)(v8 + 72) = 0LL;
          if ( (int)NetioRetreatNetBuffer(*(_QWORD *)(v20 + 8), v15, 0LL) >= 0 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
            v22 = *(_QWORD *)(v21 + 8);
            if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
              v23 = *(char **)(v22 + 24);
            else
              v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
            v24 = &v23[*(unsigned int *)(v21 + 16)];
            memmove(v24, v7, v15);
            v24[9] = *(_BYTE *)(a1 + 44);
            v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 24LL);
            *((_WORD *)v24 + 5) = 0;
            *((_WORD *)v24 + 1) = __ROR2__(v25, 8);
            v26 = *(_QWORD *)(v8 + 8);
            *(_BYTE *)(v8 + 177) &= ~0x80u;
            *(_QWORD *)(v8 + 272) = v24;
            NetioAdvanceNetBuffer(*(_QWORD *)(v26 + 8), v15);
            *(_DWORD *)(v8 + 48) = v15;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*(_QWORD *)(v8 + 8), *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return v8;
          }
          if ( a3 )
            IppCompleteAndFreePacketList(a1, 0LL);
          v19 = v8;
        }
        else
        {
          if ( !a3 )
            return 0LL;
          v19 = a1;
        }
        IppCompleteAndFreePacketList(v19, 0LL);
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    v8 = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v8;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v3, 0LL);
  v10 = *(_QWORD *)(a1 + 8);
  v12 = NetioAllocateAndReferenceCloneNetBufferList(v10, 0LL);
  if ( v12 )
  {
    v8 = IppCopyPacket(a2, a1);
    if ( v8 )
    {
      *(_DWORD *)(v12 + 136) |= *(_DWORD *)(v10 + 136) & 0x41000000;
      *(_QWORD *)(v8 + 8) = v12;
      goto LABEL_10;
    }
    NetioDereferenceNetBufferList(v12, 0LL);
  }
  v8 = 0LL;
LABEL_10:
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    Template_ppqq(
      *(unsigned __int16 *)(a1 + 100),
      v11,
      v13,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v8 + 8),
      *(_WORD *)(a1 + 100),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v3);
  if ( v8 )
  {
    v14 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 72) = 0LL;
    NetioAdvanceNetBufferList(v14, v3);
    *(_DWORD *)(v8 + 48) = v3;
    return v8;
  }
  return 0LL;
}
