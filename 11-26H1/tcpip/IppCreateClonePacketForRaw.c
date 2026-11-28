/*
 * XREFs of IppCreateClonePacketForRaw @ 0x140069070
 * Callers:
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140130A88 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

_QWORD *__fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v7; // r13
  char *v8; // r12
  _QWORD *v9; // rsi
  unsigned int v11; // r14d
  __int64 v12; // rax
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rcx
  char v16; // r15
  __int64 ClonePacket; // rax
  int v18; // edx
  int v19; // r8d
  unsigned __int8 v20; // r15
  __int64 v21; // rax
  struct _NET_BUFFER *v22; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v24; // r8
  __int64 *v25; // rbx
  __int64 *v26; // rax
  _QWORD *v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rcx
  char *v30; // rax
  char *v31; // rdi
  __int16 v32; // ax
  __int64 v33; // rcx
  __int64 v34; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 && *(_DWORD *)v3 == 1634496585 )
    v7 = **(_QWORD **)(v3 + 16);
  else
    v7 = *(_QWORD *)(a1 + 248);
  v34 = v7;
  if ( (int *)a2 == &Ipv4Global )
  {
    v8 = *(char **)(a1 + 280);
    if ( v8 )
    {
      if ( (unsigned __int8)(v8[9] - 50) <= 1u )
      {
        v16 = *v8;
        ClonePacket = IppCreateClonePacket(a1);
        v9 = (_QWORD *)ClonePacket;
        if ( !ClonePacket )
        {
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(unsigned int *)(a1 + 44),
              *(_QWORD *)(a1 + 264),
              v7,
              264,
              1,
              1,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              0,
              -536854222);
            IppCompleteAndFreePacketList(a1, 0LL);
          }
          return 0LL;
        }
        v20 = 4 * (v16 & 0xF);
        if ( (byte_140236823 & 8) != 0 )
          McTemplateK0ppqq_EtwWriteTransfer(
            *(unsigned __int16 *)(a1 + 104),
            v18,
            v19,
            *(_QWORD *)(a1 + 8),
            *(_QWORD *)(ClonePacket + 8),
            *(_WORD *)(a1 + 104),
            *(_WORD *)(a2 + 28));
        v21 = v9[1];
        v9[10] = 0LL;
        v22 = *(struct _NET_BUFFER **)(v21 + 8);
        CurrentMdlOffset = v22->CurrentMdlOffset;
        if ( CurrentMdlOffset >= v20 )
        {
          v22->DataOffset -= v20;
          v22->DataLength += v20;
          v22->CurrentMdlOffset = CurrentMdlOffset - v20;
        }
        else if ( NdisRetreatNetBufferDataStart(v22, v20, 0, NetioAllocateMdl) < 0 )
        {
          if ( byte_140236823 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v24,
              L"retreat IPv4 clone header (IPNG)");
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(unsigned int *)(a1 + 44),
              *(_QWORD *)(a1 + 264),
              v34,
              264,
              1,
              1,
              v9[1],
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              0,
              -536854221);
            IppCompleteAndFreePacketList(a1, 0LL);
          }
          v34 = 0LL;
          v25 = &v34;
          do
          {
            v26 = (__int64 *)v9[1];
            v27 = (_QWORD *)*v9;
            if ( v26 )
            {
              *v25 = (__int64)v26;
              v25 = v26;
            }
            IppFreePacket(v9);
            v9 = v27;
          }
          while ( v27 );
          if ( v34 )
            NetioDereferenceNetBufferListChain(v34, 0LL);
          return 0LL;
        }
        v28 = *(_QWORD *)(v9[1] + 8LL);
        v29 = *(_QWORD *)(v28 + 8);
        if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
          v30 = *(char **)(v29 + 24);
        else
          v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
        v31 = &v30[*(unsigned int *)(v28 + 16)];
        memmove(v31, v8, v20);
        v31[9] = *(_BYTE *)(a1 + 44);
        v32 = *(_WORD *)(*(_QWORD *)(v9[1] + 8LL) + 24LL);
        *((_WORD *)v31 + 5) = 0;
        *((_WORD *)v31 + 1) = __ROR2__(v32, 8);
        v33 = v9[1];
        *((_BYTE *)v9 + 185) &= ~0x80u;
        v9[35] = v31;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v33 + 8), v20);
        *((_DWORD *)v9 + 12) = v20;
        if ( a3 )
        {
          IppCopyNetBufferListInfo(v9[1], *(_QWORD *)(a1 + 8));
          IppCompleteAndFreePacketList(a1, 0LL);
        }
        return v9;
      }
    }
  }
  if ( a3 )
  {
    v9 = (_QWORD *)a1;
    *(_QWORD *)(a1 + 80) = 0LL;
    return v9;
  }
  v11 = *(_DWORD *)(a1 + 48);
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v11, 0LL);
  v12 = IppCreateClonePacket(a1);
  v9 = (_QWORD *)v12;
  if ( (byte_140236823 & 8) != 0 )
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v13,
      v14,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v12 + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v11);
  if ( v9 )
  {
    v15 = v9[1];
    v9[10] = 0LL;
    NetioAdvanceNetBufferList(v15, v11);
    *((_DWORD *)v9 + 12) = v11;
    return v9;
  }
  return 0LL;
}
