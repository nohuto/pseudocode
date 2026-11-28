/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x140101B50
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  int v6; // ebp
  const IN_ADDR *v7; // rsi
  const IN_ADDR *v10; // r12
  __int64 NetBuffer; // rax
  __int64 v12; // r8
  struct _NET_BUFFER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  PMDL CurrentMdl; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v18; // rdi
  __int16 v19; // bp
  unsigned int v20; // r13d
  __int64 v21; // rcx
  ULONG v22; // eax
  __int16 v23; // ax
  __int64 v24; // r13
  __int64 result; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  ULONG v29; // ecx
  const IN_ADDR *v30; // rax
  char v31; // dl

  S_addr = a3[2].S_un.S_addr;
  v6 = *(_DWORD *)(a1 + 752);
  v7 = a3;
  if ( S_addr == 7 )
  {
    v10 = a3 + 4;
  }
  else
  {
    v10 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v10 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( NetBuffer )
  {
    v14 = *(_DWORD *)(NetBuffer + 16);
    if ( v14 < a2 )
    {
      if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int16 *)(a1 + 130) + 20, NetioAllocateMdl) < 0 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"retreat IGMP packet (IPNG)");
        goto LABEL_17;
      }
    }
    else
    {
      v13->DataOffset -= a2;
      v13->DataLength += a2;
      v13->CurrentMdlOffset = v14 - a2;
    }
    v15 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
LABEL_7:
      v13->Link.Alignment = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = v13;
      CurrentMdl = v13->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v18 = (__int64)MappedSystemVa + v13->CurrentMdlOffset;
      if ( v6 == 3 )
      {
        v19 = 0;
        v20 = 8;
        *(_QWORD *)v18 = 0LL;
        *(_BYTE *)v18 = 34;
        do
        {
          v21 = v18 + v20;
          ++v19;
          *(_QWORD *)v21 = 0LL;
          *(_BYTE *)v21 = v7[2].S_un.S_un_b.s_b1;
          *(_WORD *)(v21 + 2) = __ROR2__(v7[3].S_un.S_un_w.s_w1, 8);
          *(IN_ADDR *)(v21 + 4) = v7[4];
          memmove((void *)(v18 + v20 + 8), &v7[5], 4LL * v7[3].S_un.S_addr);
          v22 = v7[3].S_un.S_addr;
          v7 = *(const IN_ADDR **)&v7->S_un.S_un_b.s_b1;
          v20 += 4 * v22 + 8;
        }
        while ( v7 );
        *(_WORD *)(v18 + 6) = __ROR2__(v19, 8);
        v23 = NetioPhChecksumIpDatagramWithInitialChecksum(v13, v13->DataLength, 0LL);
        v24 = 2LL;
      }
      else
      {
        v24 = (__int64)MappedSystemVa + v13->CurrentMdlOffset;
        *(_QWORD *)v18 = 0LL;
        if ( v6 == 2 )
        {
          v29 = v7[2].S_un.S_addr;
          v30 = (const IN_ADDR *)(v18 + 4);
          v31 = (v29 != 7) + 22;
          if ( v29 != 7 )
            v30 = v10;
          v10 = v30;
        }
        else
        {
          v10 = (const IN_ADDR *)(v18 + 4);
          v31 = 18;
        }
        *(_BYTE *)v18 = v31;
        *(IN_ADDR *)(v18 + 4) = v7[4];
        v23 = NetioPhChecksumIpDatagramWithInitialChecksum(v13, v13->DataLength, 0LL);
        v18 = 2LL;
      }
      *(_WORD *)(v18 + v24) = v23;
      *(_WORD *)(a4 + 56) = 2;
      *(_DWORD *)(a4 + 160) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 104) = *(_DWORD *)(a1 + 8);
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &IgmpSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 144) = v10;
      *(_WORD *)(a4 + 48) = -1;
      return result;
    }
    v27 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v15 = v27;
    if ( v27 )
    {
      *(_QWORD *)a4 = v27;
      goto LABEL_7;
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v28, L"IGMP NBL (IPNG)");
    NetioRestoreNetBuffer(v13);
LABEL_17:
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"IGMP packet (IPNG)");
  return 3221225626LL;
}
