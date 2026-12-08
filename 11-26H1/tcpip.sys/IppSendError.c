/*
 * XREFs of IppSendError
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppReceiveHeaderBatch
 *     IppSendErrorForDiscardReason
 *     IppSendErrorList
 *     IppSendErrorListForDiscardReason
 *     Ipv4pProcessOptions
 *     Ipv4pReceiveFragment
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pProcessOptions
 *     Ipv6pReceiveFragment
 *     Ipv6pReceiveHopByHopOptions
 *     Ipv6pReceiveRoutingHeader
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IppAllocateIcmpError
 *     IppComputeIcmpPayloadSize
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAndSource
 *     IppFindPath
 *     IppGetScopeId
 *     IppIsErrorPacket
 *     IppRateLimitIcmp
 *     IppRateLimitIcmpOnInterface
 *     IppSendControl
 *     LogIcmpSendDrop
 *     memmove
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  char v9; // si
  __int64 v10; // rax
  ULONG v11; // r12d
  bool v12; // zf
  __int64 v13; // r14
  _LIST_ENTRY *v14; // r15
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // r10d
  _LIST_ENTRY *v18; // rsi
  _DWORD *v19; // rax
  __int64 Flink; // rbx
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v23; // rbx
  unsigned int v24; // eax
  int NextHopAndSource; // eax
  char v26; // r11
  unsigned int **v27; // rbx
  size_t v28; // rsi
  unsigned int v29; // eax
  int v30; // eax
  __int64 v31; // rbx
  _BYTE *v32; // r15
  char v33; // al
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // [rsp+60h] [rbp-A0h]
  size_t v38; // [rsp+68h] [rbp-98h] BYREF
  void *v39; // [rsp+70h] [rbp-90h] BYREF
  int *v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v44; // [rsp+1C0h] [rbp+C0h] BYREF
  char v45; // [rsp+1C8h] [rbp+C8h]

  v45 = a4;
  v9 = a4;
  memset(v42, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a3 + 224);
  v11 = 0;
  v12 = (*(_BYTE *)(a3 + 184) & 1) == 0;
  v13 = *(_QWORD *)(a3 + 8);
  v39 = 0LL;
  v14 = *(_LIST_ENTRY **)(v10 + 8);
  v15 = *(_QWORD *)(v13 + 8);
  BYTE1(v42[26]) = a5;
  HIDWORD(v42[26]) = a6;
  v37 = v15;
  v38 = 0LL;
  v44 = 0;
  LOBYTE(v42[26]) = v9;
  if ( !v12 || IppIsErrorPacket(a2, a3) )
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
    v26 = 27;
    goto LABEL_46;
  }
  v18 = 0LL;
  v42[18] = *(_QWORD *)(a3 + 264);
  v19 = *(_DWORD **)(a3 + 216);
  if ( v19 && *v19 == 1634496585 && v19[6] == 1 )
  {
    v18 = *(_LIST_ENTRY **)(a3 + 216);
  }
  if ( IppRateLimitIcmpOnInterface((__int64)v14) )
  {
    v16 = 11;
    v17 = -536853962;
LABEL_13:
    v9 = v45;
    goto LABEL_45;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v42[18]) )
  {
    v16 = 13;
    v17 = -536853961;
    goto LABEL_13;
  }
  if ( v18 && v14 != v18->Blink )
  {
    v18 = 0LL;
  }
  Flink = (__int64)v14->Flink;
  ScopeId = IppGetScopeId(v14, v42[18]);
  Path = IppFindPath(Flink, 0LL, (const void *)v42[18], ScopeId, v14, v18);
  v42[4] = (__int64)Path;
  if ( Path )
  {
    if ( IppRateLimitIcmp((__int64)Path) )
    {
      v16 = 12;
      v17 = -536853960;
      goto LABEL_13;
    }
    goto LABEL_26;
  }
  v23 = (__int64)v14->Flink;
  v40 = 0LL;
  v41 = 0LL;
  v24 = IppGetScopeId(v14, v42[18]);
  NextHopAndSource = IppFindNextHopAndSource(
                       v23,
                       (__int64)v14,
                       (void *)v42[18],
                       v24,
                       (__int64)v18,
                       &v40,
                       &v41,
                       0LL,
                       &a6);
  v26 = NextHopAndSource;
  if ( NextHopAndSource >= 0 )
  {
    v42[5] = (__int64)v40;
    v42[14] = v41;
LABEL_26:
    if ( (*(_BYTE *)(a3 + 185) & 0x40) == 0 )
    {
      NetioRetreatNetBufferList(v13, *(unsigned int *)(a3 + 48), 0LL);
      v11 = *(_DWORD *)(a3 + 48);
      *(_DWORD *)(a3 + 48) = 0;
    }
    v27 = (unsigned int **)(a3 + 328);
    if ( *(char *)(a3 + 185) >= 0 && *v27 )
    {
      v28 = **v27;
      v29 = *(_DWORD *)(a2 + 19688);
      if ( (unsigned int)v28 >= v29 )
      {
        v28 = v29;
      }
    }
    else
    {
      v28 = (unsigned int)IppComputeIcmpPayloadSize(a3, (int *)a2, v11, (int *)&v44);
    }
    v30 = IppAllocateIcmpError(v42, &v39, (unsigned int)*(unsigned __int16 *)(a2 + 40) + 24, v28);
    v26 = v30;
    if ( v30 >= 0 )
    {
      if ( *(char *)(a3 + 185) >= 0 )
      {
        if ( *v27 )
        {
          memmove(v39, *v27 + 4, v28);
          v38 = v28;
        }
        else
        {
          RtlCopyMdlToBuffer(*(_QWORD *)(v37 + 32), *(unsigned int *)(v37 + 40), (__int64)v39, v28, (__int64)&v38);
        }
      }
      else
      {
        v31 = v44;
        v32 = v39;
        RtlCopyMdlToBuffer(*(_QWORD *)(v37 + 32), *(unsigned int *)(v37 + 40), (__int64)v39, v44, (__int64)&v38);
        NetioAdvanceNetBuffer((_NET_BUFFER *)v37, v11);
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v37 + 32),
          *(unsigned int *)(v37 + 40),
          (__int64)&v32[v31],
          v28 - v31,
          (__int64)&v38);
        NetioRetreatNetBuffer((_NET_BUFFER *)v37, v11, 0);
        v33 = *(_BYTE *)(a3 + 44);
        if ( (int *)a2 == &Ipv4Global )
        {
          v32[9] = v33;
        }
        else
        {
          v32[6] = v33;
        }
      }
      IppSendControl(a1, a2, (__int64)v42);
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
  v9 = v45;
LABEL_46:
  if ( (unk_14023682B & 4) != 0 || byte_140231D10 )
  {
    if ( v14 )
    {
      v34 = (int)v14->Flink->Flink;
    }
    else
    {
      LOBYTE(v34) = 0;
    }
    if ( v42[4] )
    {
      v35 = **(_QWORD **)(*(_QWORD *)v42[4] + 16LL);
    }
    else
    {
      v36 = v42[14];
      if ( v42[14] || (v36 = *(_QWORD *)(a3 + 216), v35 = 0LL, v36) && *(_DWORD *)v36 == 1634496585 )
      {
        v35 = **(_QWORD **)(v36 + 16);
      }
    }
    LogIcmpSendDrop(a2, v9, a5, v16, v26, v34, v35, *(void **)(a3 + 264), v14, 0LL, 0, v17);
  }
LABEL_58:
  if ( v11 )
  {
    NetioAdvanceNetBufferList(v13, v11);
    *(_DWORD *)(a3 + 48) = v11;
  }
  if ( v42[4] )
  {
    IppDereferencePath(v42[4]);
  }
  if ( v42[5] )
  {
    if ( *(_DWORD *)v42[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v42[5]);
    }
    else if ( *(_DWORD *)v42[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v42[5]);
    }
  }
  if ( v42[14] )
  {
    IppDereferenceLocalAddress(v42[14]);
  }
}
