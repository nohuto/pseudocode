/*
 * XREFs of IPsecReceiveSecureNbl @ 0x14019AA60
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     IppReceiveUdpEspNbl @ 0x1401565E4 (IppReceiveUdpEspNbl.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x14019A880 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x14019B380 (IPSecGetTunnelInfoFromIPInformation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1402687C4 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x14026E404 (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x14027C8A4 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPsecReceiveSecureNbl(
        PNET_BUFFER_LIST NetBufferList,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        _WORD *a9,
        int *a10,
        __int64 *a11)
{
  unsigned int NdisReserved2; // ebx
  ULONG v14; // eax
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 v16; // rcx
  unsigned __int16 v17; // r14
  NDIS_STATUS Status; // r8d
  const char *v19; // rdx
  __int64 SecurityContext; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // ecx
  unsigned __int16 v26; // r10
  __int64 v27; // xmm0_8
  int v28; // eax
  int v29; // ecx
  __int64 IPHeaderFromNetBufferList; // rax
  unsigned int TunnelInfoFromIPInformation; // eax
  __int64 v32; // r15
  NDIS_STATUS NetBufferListContext; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h]
  _BYTE v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v37; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  _DWORD *v39; // [rsp+60h] [rbp-A0h]
  _WORD *v40; // [rsp+68h] [rbp-98h]
  __int64 *v41; // [rsp+70h] [rbp-90h]
  _OWORD v42[3]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-58h] BYREF
  int v44; // [rsp+B8h] [rbp-48h]
  __int128 v45; // [rsp+C0h] [rbp-40h] BYREF
  int v46; // [rsp+D0h] [rbp-30h]
  _OWORD v47[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]

  NdisReserved2 = 0;
  v41 = a6;
  v40 = a9;
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  v48 = 0LL;
  v46 = 0;
  v44 = 0;
  v14 = *(_DWORD *)a9;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v37 = 0;
  v39 = a4;
  memset(v47, 0, sizeof(v47));
  LODWORD(v38) = v14;
  v45 = 0LL;
  v43 = 0LL;
  memset(v42, 0, sizeof(v42));
  NetioAdvanceNetBuffer(FirstNetBuffer, v14);
  v17 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v36[0] = 0;
    IppReceiveUdpEspNbl((__int64)NetBufferList, a2 != 2 ? 0x29 : 0, v36, a10, v40);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      NdisReserved2 = NetBufferList->NdisReserved2;
      v19 = "IppReceiveUdpEspNbl";
      goto LABEL_30;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v38, 0);
      return NdisReserved2;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    NdisReserved2 = -1073741285;
    WfpReportSysErrorAsNtStatus(v16, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_31:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v40, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return NdisReserved2;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v39,
    (__int64)a5,
    (__int64)v41,
    v40,
    &v37,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( !Status || Status == 261 )
  {
    SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(SecurityContext + 8)) )
    {
      *a11 = *(_QWORD *)(v22 + 336);
      a11[1] = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 344LL);
    }
    v23 = 4;
    v24 = *a10;
    v35 = *(_QWORD *)(v21 + 8);
    v38 = v35;
    if ( v24 != 4 )
      v23 = 6;
    if ( IPSecInboundVerifyPacketOnDetunneling(v23, (__int64)a5, *v41, (__int64)v39, v24, 0, v35) )
      return NdisReserved2;
    if ( *a11 )
    {
      v25 = *a5;
      DWORD1(v45) = *a5;
      if ( a2 == 2 )
      {
        v26 = 12;
        LODWORD(v45) = 4;
        LODWORD(v43) = 4;
        DWORD1(v43) = *v39;
      }
      else
      {
        v27 = *(_QWORD *)(a5 + 1);
        v28 = a5[3];
        LODWORD(v45) = 6;
        *((_QWORD *)&v45 + 1) = v27;
        v26 = 14;
        v46 = v28;
        LODWORD(v43) = 6;
        DWORD1(v43) = v25;
        *((_QWORD *)&v43 + 1) = v27;
        v44 = v28;
      }
      v29 = *a10;
    }
    else
    {
      IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v47, *a10 != 4 ? 0x29 : 0);
      if ( *a10 == 4 )
      {
        LODWORD(v45) = 4;
        v26 = 8;
        DWORD1(v45) = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
        LODWORD(v43) = 4;
        DWORD1(v43) = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
      }
      else
      {
        LODWORD(v45) = 6;
        DWORD1(v45) = *(_DWORD *)(IPHeaderFromNetBufferList + 8);
        v26 = 10;
        *((_QWORD *)&v45 + 1) = *(_QWORD *)(IPHeaderFromNetBufferList + 12);
        v46 = *(_DWORD *)(IPHeaderFromNetBufferList + 20);
        LODWORD(v43) = 6;
        DWORD1(v43) = *(_DWORD *)(IPHeaderFromNetBufferList + 24);
        *((_QWORD *)&v43 + 1) = *(_QWORD *)(IPHeaderFromNetBufferList + 28);
        v44 = *(_DWORD *)(IPHeaderFromNetBufferList + 36);
      }
      v29 = 0;
    }
    TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(
                                    v26,
                                    (int)&v45,
                                    (int)&v43,
                                    1,
                                    v29,
                                    *a11,
                                    (__int64)v42);
    v32 = v38;
    NdisReserved2 = TunnelInfoFromIPInformation;
    if ( *(_QWORD *)&v42[0] == *(_QWORD *)(v38 + 208) )
    {
      NetBufferListContext = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
      NdisReserved2 = NetBufferListContext;
      if ( !NetBufferListContext )
      {
        IPSecClearPacketInboundTunnelPass1(NetBufferList);
        if ( *a10 != 4 )
          v17 = 23;
        IPsecInsertProcessedNblToPerSaPacketQueue(v17, NetBufferList, v32, 1LL, a7, a11, 0LL);
        return NdisReserved2;
      }
      Status = NetBufferListContext;
      v19 = "NdisAllocateNetBufferListContext";
    }
    else
    {
      Status = -1070202877;
      v19 = "IPsecReceiveSecureNbl";
    }
  }
  else
  {
    NdisReserved2 = NetBufferList->NdisReserved2;
    v19 = "IppReceiveEspNbl";
  }
LABEL_30:
  WfpReportSysErrorAsNtStatus(v16, (int)v19, Status);
  if ( (NdisReserved2 & 0x80000000) != 0 )
    goto LABEL_31;
  return NdisReserved2;
}
