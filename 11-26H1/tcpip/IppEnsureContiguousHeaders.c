/*
 * XREFs of IppEnsureContiguousHeaders @ 0x14006AE40
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 */

__int64 __fastcall IppEnsureContiguousHeaders(
        __int64 *a1,
        __int64 a2,
        PNET_BUFFER *a3,
        ULONG a4,
        int a5,
        ULONG DataOffsetDelta,
        char **a7,
        char **a8)
{
  int v8; // r12d
  int v9; // ebp
  ULONG v13; // ebx
  struct _NET_BUFFER *v14; // rcx
  ULONG v15; // edx
  ULONG CurrentMdlOffset; // eax
  NDIS_STATUS v17; // r15d
  PNET_BUFFER v18; // r13
  PMDL CurrentMdl; // rcx
  ULONG v20; // edx
  char *MappedSystemVa; // rax
  struct _NET_BUFFER *v22; // r10
  ULONG v23; // ecx
  PNET_BUFFER v24; // rbx
  PMDL v25; // rcx
  char *v26; // rax
  char *v27; // rcx
  char **v28; // rax
  __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r13
  struct _NET_BUFFER *v35; // rax
  struct _NET_BUFFER *Alignment; // r14
  __int64 v37; // r8
  PNET_BUFFER v38; // rbx
  PMDL v39; // rcx
  char *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  char *v44; // rax
  unsigned int v45; // ebx
  PNET_BUFFER v46; // rbp
  PMDL v47; // rcx
  char *v48; // rax
  __int64 DataOffset; // rdx
  char *v50; // r8
  PMDL MdlChain; // rcx
  __int64 v52; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0;
  v9 = a5;
  v52 = *(_QWORD *)(a2 + 8);
  if ( a5 && a1 == &Ipv6Global )
    v8 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a2 + 52);
  v13 = DataOffsetDelta;
  v14 = *a3;
  v15 = a4 + DataOffsetDelta;
  CurrentMdlOffset = (*a3)->CurrentMdlOffset;
  if ( CurrentMdlOffset < a4 + DataOffsetDelta )
  {
    v17 = NdisRetreatNetBufferDataStart(v14, v15, 0, NetioAllocateMdl);
    if ( v17 < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v30,
          L"retreat contiguous header (IPNG)");
      return (unsigned int)v17;
    }
  }
  else
  {
    v14->DataOffset -= v15;
    v14->DataLength += v15;
    v14->CurrentMdlOffset = CurrentMdlOffset - v15;
    v17 = 0;
  }
  v18 = *a3;
  DataOffsetDelta = v9 + v8 + a4;
  CurrentMdl = v18->CurrentMdl;
  v20 = DataOffsetDelta + v13;
  a5 = DataOffsetDelta + v13;
  if ( CurrentMdl->ByteCount - v18->CurrentMdlOffset < DataOffsetDelta + v13 )
  {
    v22 = v18;
  }
  else
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v20 = a5;
    }
    v22 = *a3;
    if ( &MappedSystemVa[v18->CurrentMdlOffset] )
    {
      if ( v13 )
      {
        v23 = v13 + v22->CurrentMdlOffset;
        if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(*a3, v13, 0, 0LL);
        }
        else
        {
          v22->DataOffset += v13;
          v22->DataLength -= v13;
          v22->CurrentMdlOffset = v23;
        }
      }
      v24 = *a3;
      v25 = (*a3)->CurrentMdl;
      if ( (v25->MdlFlags & 5) != 0 )
        v26 = (char *)v25->MappedSystemVa;
      else
        v26 = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
      v27 = &v26[v24->CurrentMdlOffset];
      v28 = a7;
      goto LABEL_14;
    }
  }
  NetioAdvanceNetBuffer(v22, v20);
  v31 = v52;
  v32 = NetioAllocateAndReferenceCloneNetBufferList(v52, 0LL);
  v34 = v32;
  if ( v32 )
  {
    IppCopyNetBufferListInfo(v32, v31);
    *(_QWORD *)(a2 + 8) = v34;
    v35 = *(struct _NET_BUFFER **)(v34 + 8);
    Alignment = *(struct _NET_BUFFER **)(v31 + 8);
    while ( Alignment )
    {
      if ( *a3 == Alignment )
      {
        *a3 = v35;
        break;
      }
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v35 = (struct _NET_BUFFER *)v35->Link.Alignment;
    }
    NetioDereferenceNetBufferList(v31, 0LL);
    v17 = NetioRetreatNetBuffer(*a3, DataOffsetDelta, v13);
    if ( v17 < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v37,
          L"retreat contiguous header (IPNG)");
      return (unsigned int)v17;
    }
    if ( v9 )
    {
      NetioAdvanceNetBuffer(*a3, a4);
      v45 = v8 + v9;
      NetioRetreatNetBuffer(Alignment, v8 + v9, 0);
      v46 = *a3;
      v47 = (*a3)->CurrentMdl;
      if ( (v47->MdlFlags & 5) != 0 )
        v48 = (char *)v47->MappedSystemVa;
      else
        v48 = (char *)MmMapLockedPagesSpecifyCache(v47, 0, MmCached, 0LL, 0, 0x40000000u);
      DataOffset = Alignment->DataOffset;
      v50 = &v48[v46->CurrentMdlOffset];
      MdlChain = Alignment->MdlChain;
      v52 = 0LL;
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v50, v45, &v52);
      NetioRetreatNetBuffer(*a3, a4, 0);
    }
    v38 = *a3;
    v39 = (*a3)->CurrentMdl;
    if ( (v39->MdlFlags & 5) != 0 )
      v40 = (char *)v39->MappedSystemVa;
    else
      v40 = (char *)MmMapLockedPagesSpecifyCache(v39, 0, MmCached, 0LL, 0, 0x40000000u);
    v41 = v38->CurrentMdlOffset;
    v42 = *(_QWORD *)(v34 + 8);
    *a7 = &v40[v41];
    v43 = *(_QWORD *)(v42 + 8);
    if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
      v44 = *(char **)(v43 + 24);
    else
      v44 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000000u);
    v27 = &v44[*(unsigned int *)(v42 + 16)];
    v28 = a8;
LABEL_14:
    *v28 = v27;
    return (unsigned int)v17;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v33,
      L"clone for contiguous header (IPNG)");
  return 3221225626LL;
}
