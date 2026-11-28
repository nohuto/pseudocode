/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x140027C80
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400FB1D4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(_DWORD **a1, ULONG a2, __int64 *a3, __int64 a4)
{
  int v4; // eax
  int v6; // r13d
  __int64 *v7; // r12
  IN6_ADDR *v10; // rbp
  __int64 v11; // r8
  struct _NET_BUFFER *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // r14
  __int16 v20; // r13
  unsigned int v21; // esi
  int v22; // eax
  int v23; // ecx
  IN6_ADDR *v24; // rax
  struct _NET_BUFFER *v25; // rdx
  __int64 result; // rax
  unsigned int v27; // ebx
  int v28; // r14d
  struct _NET_BUFFER *NetBuffer; // [rsp+B0h] [rbp+8h] BYREF

  v4 = *((_DWORD *)a3 + 2);
  v6 = *((_DWORD *)a1 + 188);
  v7 = a3;
  if ( v4 == 7 )
  {
    v10 = (IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v10 = (IN6_ADDR *)&in6addr_allroutersonlink;
    if ( v4 != 8 )
      v10 = (IN6_ADDR *)&in6addr_allmldv2routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v12 = NetBuffer;
  if ( NetBuffer )
  {
    if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int8 *)a1[6] + 40) < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"MLD report packet retreat (IPNG)");
      v27 = -1073741670;
      LogIcmpSendDrop((__int64)&Ipv6Global, 131, 0, 0x23u, -1073741670, **a1, 0LL, v10, a1, 0LL, 0, -536853967);
      goto LABEL_25;
    }
    v14 = *(_QWORD *)a4;
    if ( !*(_QWORD *)a4 )
    {
      v15 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
      v14 = v15;
      if ( !v15 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v16,
            L"MLD NBL (IPNG)");
        v27 = -1073741670;
        LogIcmpSendDrop((__int64)&Ipv6Global, 131, 0, 0x23u, -1073741670, **a1, 0LL, v10, a1, 0LL, 0, -536853966);
LABEL_29:
        NetioRestoreNetBuffer(v12);
LABEL_25:
        NetioFreeNetBuffer(v12, 0LL);
        return v27;
      }
      *(_QWORD *)a4 = v15;
    }
    v12->Link.Alignment = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = v12;
    CurrentMdl = v12->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &MappedSystemVa[v12->CurrentMdlOffset];
    if ( v6 == 3 )
    {
      v20 = 0;
      *(_QWORD *)v19 = 0LL;
      *v19 = -113;
      v21 = 8;
      do
      {
        ++v20;
        *(_OWORD *)&v19[v21] = 0LL;
        *(_DWORD *)&v19[v21 + 16] = 0;
        v19[v21] = *((_BYTE *)v7 + 8);
        *(_WORD *)&v19[v21 + 2] = __ROR2__(*((_WORD *)v7 + 6), 8);
        *(_OWORD *)&v19[v21 + 4] = *((_OWORD *)v7 + 1);
        memmove(&v19[v21 + 20], v7 + 4, 16LL * *((unsigned int *)v7 + 3));
        v22 = *((_DWORD *)v7 + 3);
        v7 = (__int64 *)*v7;
        v21 += 16 * v22 + 20;
      }
      while ( v7 );
      v12 = NetBuffer;
      *((_WORD *)v19 + 3) = __ROR2__(v20, 8);
    }
    else
    {
      *(_OWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      v23 = *((_DWORD *)v7 + 2);
      *v19 = (v23 != 7) - 125;
      v24 = (IN6_ADDR *)(v19 + 8);
      *(_OWORD *)(v19 + 8) = *((_OWORD *)v7 + 1);
      if ( v23 != 7 )
        v24 = v10;
      v10 = v24;
    }
    *(_WORD *)(a4 + 48) = 2;
    NetBuffer = (struct _NET_BUFFER *)IppFindLinkLocalUnicastAddress(a1);
    v25 = NetBuffer;
    if ( NetBuffer )
      goto LABEL_18;
    v28 = IppFindOrCreateLocalUnspecifiedAddress(a1, &NetBuffer);
    if ( v28 >= 0 )
    {
      v25 = NetBuffer;
LABEL_18:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 160) = **a1;
      *(_DWORD *)(a4 + 104) = *((_DWORD *)a1 + 2);
      *(_WORD *)(a4 + 64) = 0;
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 112) = v25;
      *(_QWORD *)(a4 + 144) = v10;
      return result;
    }
    LogIcmpSendDrop((__int64)&Ipv6Global, 131, 0, 0x23u, -1073741670, **a1, 0LL, v10, a1, v14, 8, -536853965);
    v27 = v28;
    goto LABEL_29;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"MLD report packet (IPNG)");
  return 3221225626LL;
}
