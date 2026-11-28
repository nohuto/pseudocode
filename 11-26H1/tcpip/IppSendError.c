/*
 * XREFs of IppSendError @ 0x1400FDF54
 * Callers:
 *     Ipv6pProcessOptions @ 0x14002841C (Ipv6pProcessOptions.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     IppSendErrorList @ 0x1400FDC90 (IppSendErrorList.c)
 *     IppSendErrorListForDiscardReason @ 0x1400FDD20 (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorForDiscardReason @ 0x14010B42C (IppSendErrorForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     Ipv4pProcessOptions @ 0x140149858 (Ipv4pProcessOptions.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x14014AD90 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1401A8D00 (Ipv6pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IppIsErrorPacket @ 0x140100620 (IppIsErrorPacket.c)
 *     IppComputeIcmpPayloadSize @ 0x140112784 (IppComputeIcmpPayloadSize.c)
 *     IppAllocateIcmpError @ 0x1401128C8 (IppAllocateIcmpError.c)
 *     IppRateLimitIcmp @ 0x140113808 (IppRateLimitIcmp.c)
 *     IppRateLimitIcmpOnInterface @ 0x14011C1E4 (IppRateLimitIcmpOnInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  unsigned __int8 v9; // si
  __int64 v10; // rax
  ULONG v11; // r12d
  bool v12; // zf
  __int64 v13; // r14
  int **v14; // r15
  struct _NET_BUFFER *v15; // rcx
  unsigned int v16; // r9d
  int v17; // r10d
  _LIST_ENTRY *v18; // rsi
  _DWORD *v19; // rax
  __int64 v20; // rbx
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v23; // rbx
  unsigned int v24; // eax
  int NextHopAndSource; // r11d
  unsigned int **v26; // rbx
  size_t v27; // rsi
  unsigned int v28; // eax
  __int64 v29; // rbx
  _BYTE *v30; // r15
  char v31; // al
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rax
  struct _NET_BUFFER *v35; // [rsp+60h] [rbp-A0h]
  size_t v36; // [rsp+68h] [rbp-98h] BYREF
  void *v37; // [rsp+70h] [rbp-90h] BYREF
  int *v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v42; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int8 v43; // [rsp+1C8h] [rbp+C8h]

  v43 = a4;
  v9 = a4;
  memset(v40, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a3 + 224);
  v11 = 0;
  v12 = (*(_BYTE *)(a3 + 184) & 1) == 0;
  v13 = *(_QWORD *)(a3 + 8);
  v37 = 0LL;
  v14 = *(int ***)(v10 + 8);
  v15 = *(struct _NET_BUFFER **)(v13 + 8);
  BYTE1(v40[26]) = a5;
  HIDWORD(v40[26]) = a6;
  v35 = v15;
  v36 = 0LL;
  v42 = 0;
  LOBYTE(v40[26]) = v9;
  if ( !v12 || (unsigned __int8)IppIsErrorPacket(a2, a3) )
  {
    v16 = 9;
    v17 = -536853964;
    goto LABEL_45;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 256) - 3) <= 1 || (*(_DWORD *)(v13 + 136) & 0x40000000) != 0) )
  {
    v16 = 10;
    v17 = -536853963;
LABEL_45:
    *(_DWORD *)(v13 + 140) = -1073741285;
    NextHopAndSource = -1073741285;
    goto LABEL_46;
  }
  v18 = 0LL;
  v40[18] = *(_QWORD *)(a3 + 264);
  v19 = *(_DWORD **)(a3 + 216);
  if ( v19 && *v19 == 1634496585 && v19[6] == 1 )
    v18 = *(_LIST_ENTRY **)(a3 + 216);
  if ( (unsigned __int8)IppRateLimitIcmpOnInterface(v14) )
  {
    v16 = 11;
    v17 = -536853962;
LABEL_13:
    v9 = v43;
    goto LABEL_45;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v40[18]) )
  {
    v16 = 13;
    v17 = -536853961;
    goto LABEL_13;
  }
  if ( v18 && v14 != (int **)v18->Blink )
    v18 = 0LL;
  v20 = (__int64)*v14;
  ScopeId = IppGetScopeId(v14, v40[18]);
  Path = IppFindPath(v20, 0LL, (const void *)v40[18], ScopeId, (_LIST_ENTRY *)v14, v18);
  v40[4] = (__int64)Path;
  if ( Path )
  {
    if ( (unsigned __int8)IppRateLimitIcmp(Path) )
    {
      v16 = 12;
      v17 = -536853960;
      goto LABEL_13;
    }
    goto LABEL_26;
  }
  v23 = (__int64)*v14;
  v38 = 0LL;
  v39 = 0LL;
  v24 = IppGetScopeId(v14, v40[18]);
  NextHopAndSource = IppFindNextHopAndSource(
                       v23,
                       (__int64)v14,
                       (__int16 *)v40[18],
                       v24,
                       (__int64)v18,
                       &v38,
                       &v39,
                       0LL,
                       &a6);
  if ( NextHopAndSource >= 0 )
  {
    v40[5] = (__int64)v38;
    v40[14] = v39;
LABEL_26:
    if ( (*(_BYTE *)(a3 + 185) & 0x40) == 0 )
    {
      NetioRetreatNetBufferList(v13, *(unsigned int *)(a3 + 48), 0LL);
      v11 = *(_DWORD *)(a3 + 48);
      *(_DWORD *)(a3 + 48) = 0;
    }
    v26 = (unsigned int **)(a3 + 328);
    if ( *(char *)(a3 + 185) >= 0 && *v26 )
    {
      v27 = **v26;
      v28 = *(_DWORD *)(a2 + 19688);
      if ( (unsigned int)v27 >= v28 )
        v27 = v28;
    }
    else
    {
      v27 = (unsigned int)IppComputeIcmpPayloadSize(a3, a2, v11, &v42);
    }
    NextHopAndSource = IppAllocateIcmpError(
                         v40,
                         &v37,
                         (unsigned int)*(unsigned __int16 *)(a2 + 40) + 24,
                         (unsigned int)v27);
    if ( NextHopAndSource >= 0 )
    {
      if ( *(char *)(a3 + 185) >= 0 )
      {
        if ( *v26 )
        {
          memmove(v37, *v26 + 4, v27);
          v36 = v27;
        }
        else
        {
          RtlCopyMdlToBuffer(v35->MdlChain, v35->DataOffset, v37, v27, &v36);
        }
      }
      else
      {
        v29 = v42;
        v30 = v37;
        RtlCopyMdlToBuffer(v35->MdlChain, v35->DataOffset, v37, v42, &v36);
        NetioAdvanceNetBuffer(v35, v11);
        RtlCopyMdlToBuffer(v35->MdlChain, v35->DataOffset, &v30[v29], v27 - v29, &v36);
        NetioRetreatNetBuffer(v35, v11, 0);
        v31 = *(_BYTE *)(a3 + 44);
        if ( (int *)a2 == &Ipv4Global )
          v30[9] = v31;
        else
          v30[6] = v31;
      }
      IppSendControl(a1, a2, v40);
      goto LABEL_58;
    }
    v16 = 35;
    v17 = -536853958;
    goto LABEL_24;
  }
  v16 = 13;
  *(_DWORD *)(v13 + 140) = -1073741285;
  v17 = -536853959;
LABEL_24:
  v9 = v43;
LABEL_46:
  if ( (byte_14023682B & 4) != 0 || byte_140231D10 )
  {
    if ( v14 )
      v32 = **v14;
    else
      v32 = 0;
    if ( v40[4] )
    {
      v33 = **(_QWORD **)(*(_QWORD *)v40[4] + 16LL);
    }
    else
    {
      v34 = v40[14];
      if ( v40[14] || (v34 = *(_QWORD *)(a3 + 216), v33 = 0LL, v34) && *(_DWORD *)v34 == 1634496585 )
        v33 = **(_QWORD **)(v34 + 16);
    }
    LogIcmpSendDrop(a2, v9, a5, v16, NextHopAndSource, v32, v33, *(void **)(a3 + 264), v14, 0LL, 0, v17);
  }
LABEL_58:
  if ( v11 )
  {
    NetioAdvanceNetBufferList(v13, v11);
    *(_DWORD *)(a3 + 48) = v11;
  }
  if ( v40[4] )
    IppDereferencePath(v40[4]);
  if ( v40[5] )
  {
    if ( *(_DWORD *)v40[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v40[5]);
    }
    else if ( *(_DWORD *)v40[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v40[5]);
    }
  }
  if ( v40[14] )
    IppDereferenceLocalAddress(v40[14]);
}
