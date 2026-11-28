/*
 * XREFs of IppForwardPacketsPostInspection @ 0x14008F680
 * Callers:
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1400DD2C0 (NetioGetDataBufferIfSafe.c)
 *     Ipv6SitePrefixMatch @ 0x1401364DC (Ipv6SitePrefixMatch.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401A2FD8 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1401A3258 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  bool v6; // zf
  _DWORD *v7; // r15
  _DWORD *v9; // r14
  char v13; // dl
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 AddressOnInterface; // rax
  unsigned int PacketCount; // eax
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned __int8 *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // r10
  int v25; // ebp
  char *v26; // rax
  char *v27; // r9
  __int64 v28; // rdx
  char result; // al
  __int16 v30; // ax
  __int64 v31; // rax
  unsigned __int8 v32; // al
  int v33; // r12d
  unsigned __int32 *DataBufferIfSafe; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rdi

  v6 = (*(_BYTE *)(a2 + 396) & 0x20) == 0;
  v7 = a5;
  v9 = a6;
  *a5 = 294;
  *v9 = -536850433;
  if ( !v6 )
  {
    v30 = 20;
    if ( a1 != &Ipv4Global )
      v30 = 40;
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 368) - v30 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  v13 = *(_BYTE *)(a4 + 186);
  if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 && (v13 & 2) == 0 )
  {
    v14 = *(_QWORD *)(a4 + 8);
    if ( *(_QWORD *)(v14 + 168) )
    {
      v31 = *(_QWORD *)(a4 + 216);
      LOBYTE(a5) = 0;
      v32 = NetioQueryNetBufferListTrafficClass2(v14, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 48LL) + 56LL), &a5);
      v33 = v32;
      if ( !(_BYTE)a5 )
      {
        if ( a1 == &Ipv4Global )
        {
          Ipv4pUpdateTosFieldOnFwdPkt(a4, v32);
        }
        else
        {
          DataBufferIfSafe = (unsigned __int32 *)NetioGetDataBufferIfSafe(
                                                   *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                                                   40LL,
                                                   1LL);
          if ( DataBufferIfSafe )
            *DataBufferIfSafe = *DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(v33 << 22);
        }
      }
      *(_BYTE *)(a4 + 186) |= 2u;
      v13 = *(_BYTE *)(a4 + 186);
    }
  }
  if ( (v13 & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 && (!a3 || *a3 == 1701736521) )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  v6 = (*(_BYTE *)(a2 + 397) & 0x10) == 0;
  *v9 = -536850433;
  if ( !v6 )
  {
    v15 = *(_QWORD *)(a4 + 264);
    if ( a1 == &Ipv4Global )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(a2, v15);
      if ( AddressOnInterface )
      {
LABEL_12:
        IppDereferenceLocalAddress(AddressOnInterface);
        goto LABEL_13;
      }
      *v9 = -536853941;
LABEL_23:
      *v7 = 131;
      return 0;
    }
    if ( (*(_BYTE *)(a2 + 396) & 1) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(a2, v15);
      if ( AddressOnInterface )
        goto LABEL_12;
      *v9 = -536853939;
      goto LABEL_23;
    }
    if ( !(unsigned int)Ipv6SitePrefixMatch(*(_QWORD *)a2, v15) )
    {
      *v9 = -536853940;
      goto LABEL_23;
    }
  }
LABEL_13:
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v19 + v18 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), **(unsigned __int8 **)(a2 + 48), 0LL) < 0 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"retreat MAC header (IPNG)");
    *v7 = 264;
    result = 0;
    *v9 = -536853943;
  }
  else
  {
    v21 = *(_QWORD *)(a4 + 8);
    v22 = *(unsigned __int8 **)(a2 + 48);
    v23 = *(_QWORD *)(v21 + 8);
    v24 = *(_QWORD *)(v23 + 8);
    if ( *(_DWORD *)(v24 + 40) - *(_DWORD *)(v23 + 16) < (unsigned int)*v22
      || ((v25 = v22[1], (*(_BYTE *)(v24 + 10) & 5) == 0)
        ? (v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u))
        : (v26 = *(char **)(v24 + 24)),
          v21 = *(_QWORD *)(a4 + 8),
          v27 = &v26[*(unsigned int *)(v23 + 16)],
          v22 = *(unsigned __int8 **)(a2 + 48),
          ((v25 - 1) & (unsigned int)v27) != 0) )
    {
      v28 = *v22;
    }
    else
    {
      v28 = *v22;
      if ( v27 )
      {
        NetioAdvanceNetBufferList(*(_QWORD *)(a4 + 8), v28);
        return 1;
      }
    }
    NetioAdvanceNetBufferList(v21, v28);
    v35 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    v37 = v35;
    if ( v35 )
    {
      IppCopyNetBufferListInfo(v35, *(_QWORD *)(a4 + 8));
      NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
      *(_QWORD *)(a4 + 8) = v37;
      return 1;
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v36,
        L"NBL clone to forward (IPNG)");
    *v7 = 264;
    result = 0;
    *v9 = -536853942;
  }
  return result;
}
