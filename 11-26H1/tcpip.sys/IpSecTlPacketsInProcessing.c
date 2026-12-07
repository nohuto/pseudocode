/*
 * XREFs of IpSecTlPacketsInProcessing
 * Callers:
 *     ProcessAleForTcpFastPath
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecAuditEvent
 *     IPSecCheckInboundContextTransportVerified
 *     IPSecCheckInboundContextVerified
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPSecFireDiagEvent
 *     IPSecGetIPsecIPAddrFromPointer
 *     IpSecGetSecurityContext
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecPacketIsContextRcvPass1
 *     IPSecReleaseInboundTunnelState
 *     IpsecReportPacketDropToPktMon
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // ecx
  __int64 SecurityContext; // rax
  __int64 v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  unsigned int *v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  int v29; // r8d
  int v30; // edx
  __int128 v31; // xmm0
  unsigned int **v32; // rcx
  __int64 v33; // r14
  unsigned int *v34; // rcx
  int v35; // edx
  int v36; // ebx
  __int16 v37; // r9
  __int16 v38; // r10
  unsigned int v39; // eax
  __int64 v40; // [rsp+60h] [rbp-91h]
  int v41; // [rsp+68h] [rbp-89h]
  __int64 v42; // [rsp+70h] [rbp-81h]
  __int128 v43; // [rsp+78h] [rbp-79h] BYREF
  int v44; // [rsp+88h] [rbp-69h]
  __int128 v45; // [rsp+90h] [rbp-61h] BYREF
  int v46; // [rsp+A0h] [rbp-51h]
  int v47[32]; // [rsp+B0h] [rbp-41h] BYREF

  v13 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v13 || v13 == MmBadPointer )
  {
    v14 = 0LL;
LABEL_4:
    if ( !a7 )
    {
      return 1LL;
    }
    v15 = *(_DWORD *)(a7 + 200);
    if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
    {
      return 1LL;
    }
    v44 = 0;
    v30 = 4;
    if ( a1 )
    {
      v30 = 6;
    }
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(a3, v30, &v43);
    IPSecAuditEvent(&v43, 0, 0x1363u);
    v29 = -1070202873;
LABEL_53:
    v21 = WfpReportSysErrorAsNtStatus((__int64)v28, "IpSecTlPacketsInProcessing", v29);
    goto LABEL_39;
  }
  v14 = v13[3];
  if ( !v14 )
  {
    goto LABEL_4;
  }
  if ( a7 && !a1 )
  {
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, (__int64 *)(a7 + 168));
  }
  SecurityContext = IpSecGetSecurityContext(a9);
  if ( SecurityContext && (v18 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v18 + 508) & 0x20) != 0
    || IPSecPacketIsContextRcvPass1(a9) && !IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8)) )
  {
    v25 = a4;
    if ( a4 != 41 )
    {
      v25 = 0;
    }
    v41 = v25;
    v26 = 4LL;
    v42 = *(_QWORD *)(v14 + 8);
    if ( a1 )
    {
      v26 = 6LL;
    }
    v40 = IPSecInboundVerifyPacketOnDetunneling(
            v26,
            **(_QWORD **)(a2 + 16),
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)a3,
            a4,
            0,
            *(_QWORD *)(v14 + 8));
    if ( !v40 )
    {
      IPSecReleaseInboundTunnelState(v14);
      v40 = IPSecNlReceiveDeTunneledDatagram(v27, a9, v42, v41, a2);
      if ( !v40 )
      {
        return 2LL;
      }
    }
  }
  else
  {
    v19 = (_DWORD *)IpSecGetSecurityContext(a9);
    if ( !v19 || !IPSecCheckInboundContextVerified(v19) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1402328A0);
      if ( a7 )
      {
        if ( (*(_DWORD *)(a7 + 200) & 4) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
          v21 = WfpReportSysErrorAsNtStatus(v20, "IpSecTlPacketsInProcessing", -1070202877);
LABEL_39:
          LODWORD(v40) = v21;
LABEL_19:
          if ( v21 )
          {
            goto LABEL_20;
          }
          return 1LL;
        }
      }
    }
    LODWORD(v40) = 0;
    if ( (*(_DWORD *)v14 & 0x8000) != 0
      || IPSecCheckInboundContextTransportVerified((_DWORD *)v14)
      || (v40 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v24, a7)) == 0 )
    {
      if ( IPSecPacketIsContextRcvPass1(a9)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)v14)
        || (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                           v14 + 496,
                           1,
                           *(_QWORD *)(v14 + 560) + 376LL,
                           *(_DWORD *)(*(_QWORD *)(v14 + 560) + 508LL) & 0x200) )
      {
        v21 = 0LL;
        goto LABEL_19;
      }
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
          *(_DWORD *)(*(_QWORD *)(v14 + 560) + 216LL));
      }
      v29 = -1070202877;
      goto LABEL_53;
    }
  }
LABEL_20:
  memset(v47, 0, 0x40uLL);
  v22 = 4;
  v23 = **(unsigned int ***)(a2 + 16);
  if ( a1 )
  {
    v31 = *(_OWORD *)a3;
    v47[0] = 6;
    *(_OWORD *)&v47[1] = v31;
    *(_OWORD *)&v47[5] = *(_OWORD *)v23;
  }
  else
  {
    v47[1] = _byteswap_ulong(*a3);
    v47[2] = _byteswap_ulong(*v23);
    v47[0] = 4;
  }
  v32 = *(unsigned int ***)(a2 + 16);
  LOWORD(v47[13]) = __ROR2__(a5, 8);
  HIWORD(v47[13]) = __ROR2__(a6, 8);
  LOBYTE(v47[14]) = a4;
  if ( v14 )
  {
    v33 = *(_QWORD *)(v14 + 8);
  }
  else
  {
    v33 = 0LL;
  }
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v34 = *v32;
    v46 = 0;
    v44 = 0;
    if ( a1 )
    {
      v22 = 6;
    }
    v45 = 0LL;
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(v34, v22, &v43);
    IPSecGetIPsecIPAddrFromPointer(a3, v35, &v45);
    v36 = v40;
    IpsecReportPacketDropToPktMon(a9, (unsigned int)v40, a4, 0, 1, &v45, &v43, v38, v37, 1, -536838135);
  }
  else
  {
    v36 = v40;
  }
  if ( v33 )
  {
    v39 = *(_DWORD *)(v33 + 216);
  }
  else
  {
    v39 = 0;
  }
  IPSecFireDiagEvent(v47, 0LL, 0LL, 1, v39, v36, a9);
  return 0LL;
}
