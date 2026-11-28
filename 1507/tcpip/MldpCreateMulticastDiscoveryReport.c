/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C008A870
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C008AA6C (IppFindLinkLocalUnicastAddress.c)
 *     NetioRestoreNetBuffer @ 0x1C0093BC8 (NetioRestoreNetBuffer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00A444C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v4; // r12
  int v6; // eax
  __int64 *v7; // r14
  unsigned int v10; // r13d
  const IN6_ADDR *v11; // rbp
  __int64 NetBuffer; // rax
  struct _NET_BUFFER *v13; // rsi
  ULONG v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // rbx
  bool v20; // zf
  char *v21; // rcx
  unsigned int v22; // r13d
  int v23; // eax
  __int64 v24; // rdx
  __int64 result; // rax
  int v26; // ebx
  __int64 LinkLocalUnicastAddress; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(LinkLocalUnicastAddress) = *(_DWORD *)(a1 + 744);
  v6 = *((_DWORD *)a3 + 2);
  v7 = a3;
  v10 = 8;
  if ( v6 == 7 )
  {
    v11 = (const IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v11 = &in6addr_allroutersonlink;
    if ( v6 != 8 )
      v11 = &in6addr_allmldv2routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(NetBuffer + 16);
  if ( v14 < a2 )
  {
    if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 8LL) + 40, NetioAllocateMdl) >= 0 )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  v13->DataOffset -= a2;
  v13->DataLength += a2;
  v13->CurrentMdlOffset = v14 - a2;
LABEL_7:
  v15 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
LABEL_10:
    v13->Link.Alignment = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = v13;
    CurrentMdl = v13->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &MappedSystemVa[v13->CurrentMdlOffset];
    v20 = (_DWORD)LinkLocalUnicastAddress == 3;
    *(_QWORD *)v19 = 0LL;
    if ( v20 )
    {
      *v19 = -113;
      do
      {
        v21 = &v19[v10];
        v22 = v10 + 20;
        ++v4;
        *(_QWORD *)v21 = 0LL;
        *((_QWORD *)v21 + 1) = 0LL;
        *((_DWORD *)v21 + 4) = 0;
        *v21 = *((_BYTE *)v7 + 8);
        *((_WORD *)v21 + 1) = __ROR2__(*((_WORD *)v7 + 6), 8);
        *(_OWORD *)(v21 + 4) = *((_OWORD *)v7 + 1);
        memmove(&v19[v22], v7 + 4, 16LL * *((unsigned int *)v7 + 3));
        v23 = *((_DWORD *)v7 + 3);
        v7 = (__int64 *)*v7;
        v10 = 16 * v23 + v22;
      }
      while ( v7 );
      *((_WORD *)v19 + 3) = __ROR2__(v4, 8);
    }
    else
    {
      *((_QWORD *)v19 + 1) = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      if ( *((_DWORD *)v7 + 2) == 7 )
      {
        v11 = (const IN6_ADDR *)(v19 + 8);
        *v19 = -125;
      }
      else
      {
        *v19 = -124;
      }
      *(_OWORD *)(v19 + 8) = *((_OWORD *)v7 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v24 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_17;
    v26 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v26 >= 0 )
    {
      v24 = LinkLocalUnicastAddress;
LABEL_17:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 168) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 112) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 120) = v24;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 152) = v11;
      *(_DWORD *)(a4 + 144) = 0;
      return result;
    }
    goto LABEL_33;
  }
  v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v15 = v16;
  if ( v16 )
  {
    *(_QWORD *)a4 = v16;
    goto LABEL_10;
  }
  v26 = -1073741670;
LABEL_33:
  NetioRestoreNetBuffer(v13);
  NetioFreeNetBuffer(v13, 0LL);
  return (unsigned int)v26;
}
