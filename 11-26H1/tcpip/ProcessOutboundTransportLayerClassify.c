/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x14007C100
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     FwppGetPacketInfo @ 0x14007B0C0 (FwppGetPacketInfo.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400E20E8 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     TlShimCacheMatchedFilterList @ 0x140115318 (TlShimCacheMatchedFilterList.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x140281CAC (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockConnDb @ 0x140281EC8 (IPSecAcquireReadLockConnDb.c)
 *     IPSecReleaseReadLockConnDb @ 0x140282028 (IPSecReleaseReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x140282060 (IPSecRefNsConnEntry.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        char a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  __int64 v21; // rbx
  int v24; // esi
  _OWORD *PacketInfo; // rax
  _DWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // r13d
  KSPIN_LOCK v30; // rbx
  __int64 v31; // rcx
  unsigned __int16 v32; // si
  __int64 v33; // r12
  int v34; // ebx
  int v35; // ecx
  unsigned int v36; // eax
  int v37; // edx
  int v38; // r8d
  PVOID v39; // rcx
  unsigned int v40; // ebx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ecx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  _DWORD *v50; // rdx
  int v51; // ecx
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+28h] [rbp-D8h]
  __int16 v63; // [rsp+58h] [rbp-A8h] BYREF
  char v64; // [rsp+5Ah] [rbp-A6h]
  __int64 v65; // [rsp+60h] [rbp-A0h]
  _DWORD *v66; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v67[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v68[2]; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+84h] [rbp-7Ch]
  _DWORD *v70; // [rsp+88h] [rbp-78h]
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h]
  _DWORD *v73; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v74; // [rsp+B0h] [rbp-50h]
  __int128 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+D0h] [rbp-30h]
  __int64 v77[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v78; // [rsp+E8h] [rbp-18h]
  __int64 v79; // [rsp+F8h] [rbp-8h]

  v21 = a10;
  v68[1] = 0;
  LODWORD(v79) = 0;
  v76 = 0LL;
  v67[1] = v67;
  v67[0] = v67;
  *(_QWORD *)(a3 + 8) = &v73;
  v66 = a2;
  v72 = a10;
  v65 = a14;
  v68[0] = a5;
  v70 = a2;
  v69 = 16;
  v73 = SpinLock;
  *(_OWORD *)v77 = 0LL;
  v78 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v67;
  v24 = a21 | 1;
  if ( !a15 )
    v24 = a21;
  PacketInfo = FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = PacketInfo[22];
  WfpAleCopySecurityRealmIdFromEndpoint((__int64)SpinLock, (__int64)P);
  v26 = v70;
  if ( a5 == 16 )
  {
    *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
    *v26 = 1;
    *((_BYTE *)v26 + 8) = a6;
    v26[16] = 2;
    v26[20] = 2;
    *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
    v26[8] = 1;
    v27 = *(_QWORD *)(a10 + 8) + 16LL;
    v26[24] = 4;
    *((_QWORD *)v26 + 13) = v27;
    v26[30] = a17;
    v26[34] = a18;
    v26[46] = a19;
    v26[50] = a20;
    v26[54] = a16;
    v26[28] = 3;
    v26[32] = 3;
    v26[44] = 3;
    v26[48] = 3;
    v26[52] = 3;
    v26[36] = 1;
    *((_BYTE *)v26 + 152) = a12;
    LODWORD(v27) = ***(_DWORD ***)(a10 + 16);
    v26[4] = 3;
    v26[6] = _byteswap_ulong(v27);
    LODWORD(v27) = *a11;
    v26[12] = 3;
    v26[14] = _byteswap_ulong(v27);
    if ( a6 == 1 || a6 == 58 )
    {
LABEL_50:
      *((_WORD *)v26 + 36) = *(unsigned __int8 *)(a13 + 4);
      *((_WORD *)v26 + 44) = *(unsigned __int8 *)(a13 + 5);
    }
LABEL_13:
    v26[40] = 3;
    *((_QWORD *)v26 + 29) = P;
    v26[42] = v24;
    v26[56] = 12;
    v26[62] = ***(_DWORD ***)(a10 + 8);
    v26[60] = 3;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
        *((_BYTE *)v70 + 40) = *(_BYTE *)(a10 + 24);
        v26[8] = 1;
        v58 = *(_QWORD *)(a10 + 8);
        v26[12] = 4;
        *((_QWORD *)v26 + 7) = v58 + 16;
        v26[18] = a17;
        v26[22] = a18;
        v26[30] = a19;
        v26[34] = a20;
        v26[16] = 3;
        v26[20] = 3;
        v26[28] = 3;
        v26[32] = 3;
        v26[24] = 3;
        v26[26] = v24;
        v26[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v26 = 3;
        v26[6] = _byteswap_ulong(*a11);
        v26[4] = 3;
        goto LABEL_58;
      case 2u:
        v70[18] = a17;
        v26[22] = a18;
        v26[30] = a19;
        v26[34] = a20;
        v26[16] = 3;
        v26[20] = 3;
        v26[28] = 3;
        v26[32] = 3;
        v26[24] = 3;
        v26[26] = v24;
        *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
        v26[8] = 1;
        v59 = *(_QWORD *)(a10 + 8);
        v26[12] = 4;
        *((_QWORD *)v26 + 7) = v59 + 16;
        v60 = **(_QWORD **)(a10 + 16);
        *((_QWORD *)v26 + 3) = a11;
        *v26 = 11;
        *((_QWORD *)v26 + 1) = v60;
        v26[4] = 11;
        goto LABEL_58;
      case 4u:
        *((_BYTE *)v70 + 24) = *(_BYTE *)(a10 + 24);
        v26[4] = 1;
        v45 = *(_QWORD *)(a10 + 8);
        v26[12] = 4;
        *((_QWORD *)v26 + 7) = v45 + 16;
        v26[18] = a17;
        v26[22] = a18;
        v26[30] = a19;
        v26[34] = a20;
        v26[16] = 3;
        v26[20] = 3;
        v26[28] = 3;
        v26[32] = 3;
        v26[24] = 3;
        v26[26] = v24;
        v26[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v26 = 3;
        v26[10] = _byteswap_ulong(*a11);
        v26[8] = 3;
        goto LABEL_58;
      case 6u:
        *((_BYTE *)v70 + 24) = *(_BYTE *)(a10 + 24);
        v26[4] = 1;
        v54 = *(_QWORD *)(a10 + 8);
        v26[12] = 4;
        *((_QWORD *)v26 + 7) = v54 + 16;
        v26[18] = a17;
        v26[22] = a18;
        v26[30] = a19;
        v26[34] = a20;
        v26[16] = 3;
        v26[20] = 3;
        v26[28] = 3;
        v26[32] = 3;
        v26[24] = 3;
        v26[26] = v24;
        v55 = **(_QWORD **)(a10 + 16);
        *((_QWORD *)v26 + 5) = a11;
        *v26 = 11;
        *((_QWORD *)v26 + 1) = v55;
        v26[8] = 11;
LABEL_58:
        v46 = ***(_DWORD ***)(a10 + 8);
        v26[36] = 3;
        v26[38] = v46;
        break;
      case 0xCu:
        *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
        *v26 = 1;
        *((_BYTE *)v26 + 8) = a6;
        v26[16] = 2;
        v26[20] = 2;
        *((_BYTE *)v26 + 56) = *(_BYTE *)(a10 + 24);
        v26[12] = 1;
        v49 = *(_QWORD *)(a10 + 8) + 16LL;
        v26[24] = 4;
        *((_QWORD *)v26 + 13) = v49;
        v26[30] = a17;
        v26[34] = a18;
        v26[42] = a19;
        v26[46] = a20;
        v26[50] = a16;
        v26[28] = 3;
        v26[32] = 3;
        v26[40] = 3;
        v26[44] = 3;
        v26[48] = 3;
        v50 = v66;
        v66[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        v50[4] = 3;
        LODWORD(v49) = *a11;
        v50[8] = 3;
        v50[10] = _byteswap_ulong(v49);
        if ( a6 != 1 && a6 != 58 )
          goto LABEL_62;
        v26[16] = 2;
        v26[20] = 2;
LABEL_77:
        *((_WORD *)v26 + 36) = *(unsigned __int8 *)(a13 + 4);
        *((_WORD *)v26 + 44) = *(unsigned __int8 *)(a13 + 5);
LABEL_62:
        v26[36] = 3;
        *((_QWORD *)v26 + 27) = P;
        v26[38] = v24;
        v26[52] = 12;
        v51 = ***(_DWORD ***)(a10 + 8);
        v26[56] = 3;
        v26[58] = v51;
        break;
      case 0xEu:
        *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
        *v26 = 1;
        *((_BYTE *)v26 + 8) = a6;
        v26[16] = 2;
        v26[20] = 2;
        *((_BYTE *)v26 + 56) = *(_BYTE *)(a10 + 24);
        v26[12] = 1;
        v56 = *(_QWORD *)(a10 + 8) + 16LL;
        v26[24] = 4;
        *((_QWORD *)v26 + 13) = v56;
        v26[30] = a17;
        v26[34] = a18;
        v26[42] = a19;
        v26[46] = a20;
        v26[50] = a16;
        v26[28] = 3;
        v26[32] = 3;
        v26[40] = 3;
        v26[44] = 3;
        v26[48] = 3;
        v57 = **(_QWORD **)(a10 + 16);
        *((_QWORD *)v26 + 5) = a11;
        v26[4] = 11;
        *((_QWORD *)v26 + 3) = v57;
        v26[8] = 11;
        if ( a6 == 1 || a6 == 58 )
          goto LABEL_77;
        goto LABEL_62;
      case 0x12u:
        *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
        *v26 = 1;
        *((_BYTE *)v26 + 8) = a6;
        v26[16] = 2;
        v26[20] = 2;
        *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
        v26[8] = 1;
        v42 = *(_QWORD *)(a10 + 8) + 16LL;
        v26[24] = 4;
        *((_QWORD *)v26 + 13) = v42;
        v26[30] = a17;
        v26[34] = a18;
        v26[46] = a19;
        v26[50] = a20;
        v26[54] = a16;
        v26[28] = 3;
        v26[32] = 3;
        v26[44] = 3;
        v26[48] = 3;
        v26[52] = 3;
        v26[36] = 1;
        *((_BYTE *)v26 + 152) = a12;
        v43 = **(_QWORD **)(a10 + 16);
        *((_QWORD *)v26 + 7) = a11;
        v26[4] = 11;
        *((_QWORD *)v26 + 3) = v43;
        v26[12] = 11;
        if ( a6 == 1 || a6 == 58 )
          goto LABEL_50;
        goto LABEL_13;
      case 0x46u:
        v70[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v26 = 3;
        v26[6] = _byteswap_ulong(*a11);
        *((_WORD *)v26 + 20) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 28) = __ROR2__(a9, 8);
        v26[4] = 3;
        v26[8] = 2;
        v26[12] = 2;
        v44 = *(_QWORD *)(a10 + 8);
        v26[16] = 4;
        *((_QWORD *)v26 + 9) = v44 + 16;
        v26[22] = a17;
        v26[26] = a18;
        v26[38] = a19;
        v26[42] = a20;
        v26[20] = 3;
        v26[24] = 3;
        v26[28] = 3;
        v26[30] = 0;
        v26[32] = 3;
        v26[34] = v24;
        v26[36] = 3;
        v26[40] = 3;
        LODWORD(v44) = ***(_DWORD ***)(a10 + 8);
        v26[44] = 3;
        v26[46] = v44;
        break;
      case 0x47u:
        v47 = **(_QWORD **)(a10 + 16);
        *((_QWORD *)v70 + 3) = a11;
        *((_WORD *)v26 + 20) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 28) = __ROR2__(a9, 8);
        *v26 = 11;
        *((_QWORD *)v26 + 1) = v47;
        v26[4] = 11;
        v26[8] = 2;
        v26[12] = 2;
        v48 = *(_QWORD *)(a10 + 8);
        v26[16] = 4;
        *((_QWORD *)v26 + 9) = v48 + 16;
        v26[22] = a17;
        v26[26] = a18;
        v26[38] = a19;
        v26[42] = a20;
        v26[20] = 3;
        v26[24] = 3;
        v26[28] = 3;
        v26[30] = 0;
        v26[32] = 3;
        v26[34] = v24;
        v26[36] = 3;
        v26[40] = 3;
        LODWORD(v48) = ***(_DWORD ***)(a10 + 8);
        v26[44] = 3;
        v26[46] = v48;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  v29 = KfdClassify(a5, v68, a3, a14, 0LL, v77);
  if ( !SpinLock )
  {
LABEL_21:
    if ( a6 == 1
      || a6 == 58
      || (unsigned __int8)(a12 - 3) <= 1u
      || (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1
      || (_QWORD *)v67[0] == v67 )
    {
      if ( *(_DWORD *)(a3 + 536) )
        KfdReleaseCachedFilters(v67);
    }
    else if ( *(_DWORD *)(a3 + 536) )
    {
      v32 = a5;
      if ( (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a3 + 512), v61) < 0 )
        KfdReleaseCachedFilters(v67);
      goto LABEL_28;
    }
    v32 = a5;
LABEL_28:
    v33 = v65;
    goto LABEL_29;
  }
  v30 = 0LL;
  v63 = 0;
  v64 = 0;
  if ( *((_QWORD *)SpinLock + 21) )
  {
    IPSecAcquireReadLockConnDb(&v63);
    v30 = *((_QWORD *)SpinLock + 21);
    if ( v30 )
      IPSecRefNsConnEntry(v31, *((_QWORD *)SpinLock + 21));
    IPSecReleaseReadLockConnDb(&v63);
  }
  v66 = (_DWORD *)v30;
  if ( !v30 )
  {
LABEL_20:
    v21 = v72;
    goto LABEL_21;
  }
  v52 = *(_BYTE *)(v30 + 64);
  if ( v52 != 17 && v52 != 6 || *(_WORD *)(v30 + 66) == *(_WORD *)(v30 + 68) )
  {
    IPSecDerefNsConnEntry(v28, &v66);
    goto LABEL_20;
  }
  v33 = v65;
  if ( IpSecGetSecurityContext(v65) )
    IPSecCleanupOutboundPacketState(v33);
  IPSecDerefNsConnEntry(v53, &v66);
  v62 = v24 | 0x80;
  v32 = a5;
  v29 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (unsigned int)v68,
          a3,
          v33,
          (__int64)SpinLock,
          v62,
          (__int64)v77);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v67);
LABEL_29:
  if ( v29 >> 30 == 3 )
  {
    *(_OWORD *)v77 = 0LL;
    LODWORD(v77[0]) = 4097;
    v78 = 0LL;
    v79 = 0LL;
  }
  else if ( LODWORD(v77[0]) != 4097 )
  {
    v34 = 1;
    goto LABEL_32;
  }
  if ( (BYTE12(v78) & 1) != 0 )
  {
    v34 = 2;
  }
  else
  {
    v34 = 0;
    WfpReportInetAction(0LL, "ProcessOutboundTransportLayerClassify", 5270LL);
    *(_QWORD *)(a3 + 512) = 0LL;
    WfpShimIndicateDiscardGeneral(v32, (unsigned int)v68, a3, v33, 0, (__int64)v77);
  }
LABEL_32:
  v35 = 0;
  if ( a7 != 2 )
    v35 = 41;
  v36 = IpSecTlPacketsOutProcessing(v35, v72, (_DWORD)a11, a6, a8, a9, v33, v34, (__int64)SpinLock);
  v39 = P[1];
  v40 = v36;
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( v39 )
    ExFreePoolWithTag(v39, 0x52537049u);
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( v40 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v37,
      v38,
      (unsigned int)"ProcessOutboundTransportLayerClassify",
      190,
      v40);
  }
  return v40;
}
