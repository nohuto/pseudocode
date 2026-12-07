/*
 * XREFs of IppCreateStrongClonePacket
 * Callers:
 *     IppCreateClonePacketForForwarding
 *     IppCreateLoopbackSplitList
 *     IppDispatchSendPacketHelper
 *     IppFragmentPackets
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     McTemplateK0z_EtwWriteTransfer
 */

_QWORD *__fastcall IppCreateStrongClonePacket(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  _NET_BUFFER *v4; // rcx
  ULONG v5; // r8d
  _OWORD *ClonePacket; // rax
  _NET_BUFFER *v7; // rcx
  _QWORD *v8; // rsi
  unsigned int CurrentMdlOffset; // edx
  __int64 v10; // rbp
  _NET_BUFFER *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v17; // r8
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 60);
  v2 = *(_QWORD *)(a1 + 8);
  v18 = 0LL;
  if ( (_WORD)v1 )
  {
    v4 = *(_NET_BUFFER **)(v2 + 8);
    v5 = v1 + v4->CurrentMdlOffset;
    if ( v5 >= *(_DWORD *)(v4->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v4, v1, 0, 0LL);
    }
    else
    {
      v4->DataOffset += v1;
      v4->DataLength -= v1;
      v4->CurrentMdlOffset = v5;
    }
  }
  ClonePacket = IppCreateClonePacket(a1);
  v7 = *(_NET_BUFFER **)(v2 + 8);
  v8 = ClonePacket;
  CurrentMdlOffset = v7->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v1 )
  {
    NdisRetreatNetBufferDataStart(v7, v1, 0, NetioAllocateMdl);
  }
  else
  {
    v7->DataOffset -= v1;
    v7->DataLength += v1;
    v7->CurrentMdlOffset = CurrentMdlOffset - v1;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v10 = v8[1];
  v11 = *(_NET_BUFFER **)(v10 + 8);
  v12 = v11->CurrentMdlOffset;
  if ( v12 >= (unsigned int)v1 )
  {
    v11->DataOffset -= v1;
    v11->DataLength += v1;
    v11->CurrentMdlOffset = v12 - v1;
LABEL_9:
    v13 = *(_QWORD *)(v10 + 8);
    v14 = *(_QWORD *)(v13 + 8);
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    {
      v15 = *(PVOID *)(v14 + 24);
    }
    else
    {
      v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v2 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v2 + 8) + 40LL),
      (__int64)v15 + *(unsigned int *)(v13 + 16),
      v1,
      (__int64)&v18);
    return v8;
  }
  if ( NdisRetreatNetBufferDataStart(v11, v1, 0, NetioAllocateMdl) >= 0 )
  {
    goto LABEL_9;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"retreat strong clone (IPNG)");
  }
  IppCompleteAndFreePacketList(v8, 0);
  return 0LL;
}
