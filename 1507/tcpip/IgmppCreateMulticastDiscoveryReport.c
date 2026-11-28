/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C0071930
 * Callers:
 *     <none>
 * Callees:
 *     IppChecksumDatagram @ 0x1C00713C4 (IppChecksumDatagram.c)
 *     NetioRestoreNetBuffer @ 0x1C0093BC8 (NetioRestoreNetBuffer.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  __int16 v5; // r13
  int v6; // r12d
  const IN_ADDR *v8; // r14
  const IN_ADDR *v11; // rbp
  __int64 NetBuffer; // rax
  struct _NET_BUFFER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v19; // rdi
  __int64 result; // rax
  unsigned int v21; // r12d
  char *v22; // rcx
  unsigned int v23; // r12d
  ULONG v24; // eax

  S_addr = a3[2].S_un.S_addr;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 744);
  v8 = a3;
  if ( S_addr == 7 )
  {
    v11 = a3 + 4;
  }
  else
  {
    v11 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v11 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids);
    }
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(NetBuffer + 16);
  if ( v14 >= a2 )
  {
    v13->DataOffset -= a2;
    v13->DataLength += a2;
    v13->CurrentMdlOffset = v14 - a2;
    goto LABEL_6;
  }
  if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int16 *)(a1 + 122) + 20, NetioAllocateMdl) >= 0 )
  {
LABEL_6:
    v15 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
      goto LABEL_9;
    v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v15 = v16;
    if ( v16 )
    {
      *(_QWORD *)a4 = v16;
LABEL_9:
      v13->Link.Alignment = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = v13;
      CurrentMdl = v13->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v19 = (IN_ADDR *)&MappedSystemVa[v13->CurrentMdlOffset];
      *(_QWORD *)&v19->S_un.S_un_b.s_b1 = 0LL;
      if ( v6 == 3 )
      {
        v19->S_un.S_un_b.s_b1 = 34;
        v21 = 8;
        do
        {
          v22 = (char *)(&v19->S_un.S_un_b.s_b1 + v21);
          v23 = v21 + 8;
          ++v5;
          *(_QWORD *)v22 = 0LL;
          *v22 = v8[2].S_un.S_un_b.s_b1;
          *((_WORD *)v22 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
          *((IN_ADDR *)v22 + 1) = v8[4];
          memmove(&v19->S_un.S_un_b.s_b1 + v23, &v8[5], 4LL * v8[3].S_un.S_addr);
          v24 = v8[3].S_un.S_addr;
          v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
          v21 = v23 + 4 * v24;
        }
        while ( v8 );
        v19[1].S_un.S_un_w.s_w2 = __ROR2__(v5, 8);
        goto LABEL_17;
      }
      if ( v6 == 2 )
      {
        if ( v8[2].S_un.S_addr != 7 )
        {
          v19->S_un.S_un_b.s_b1 = 23;
          goto LABEL_16;
        }
        v19->S_un.S_un_b.s_b1 = 22;
      }
      else
      {
        v19->S_un.S_un_b.s_b1 = 18;
      }
      v11 = v19 + 1;
LABEL_16:
      v19[1] = v8[4];
LABEL_17:
      v19->S_un.S_un_w.s_w2 = IppChecksumDatagram((__int64)v13, v13->DataLength, 0LL, 0LL, 0, 0, 0);
      *(_WORD *)(a4 + 56) = 2;
      *(_DWORD *)(a4 + 168) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 112) = *(_DWORD *)(a1 + 8);
      *(_WORD *)(a4 + 48) = -1;
      *(_QWORD *)(a4 + 24) = &IgmpSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 152) = v11;
      *(_DWORD *)(a4 + 144) = 0;
      return result;
    }
    NetioRestoreNetBuffer(v13);
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids);
  }
LABEL_29:
  NetioFreeNetBuffer(v13, 0LL);
  return 3221225626LL;
}
