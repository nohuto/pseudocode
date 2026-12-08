/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecInboundTunnelFilterCalloutClassifyV4
 *     IPSecInboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     GetAddressAndPortsFromInFixedValues
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPsecIsFwdLayerId
 *     IPSecIsInboundContextNonRasTunnel
 *     IPsecIsResponderImpersonationSa
 *     IPSecIsSaVirtualIfTunneled
 *     IpsecReportPacketDropToPktMon
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 *     IPsecTunnelIsInnerPktICMPv6
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpTestNblflag
 */

__int64 IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        NET_BUFFER_LIST *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 a8,
        ...)
{
  _DWORD *v8; // r14
  __int64 result; // rax
  __int64 v12; // r12
  unsigned int v13; // edi
  _DWORD *SecurityContext; // rax
  __int64 v15; // rbx
  int v16; // edx
  __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r10
  __int32 v26; // ecx
  int v27; // r8d
  int v28; // r12d
  unsigned int v29; // ebx
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  int *v33; // r10
  int v34; // [rsp+68h] [rbp-39h] BYREF
  int v35; // [rsp+6Ch] [rbp-35h] BYREF
  __int128 v36; // [rsp+70h] [rbp-31h] BYREF
  int v37; // [rsp+80h] [rbp-21h]
  __int128 v38; // [rsp+88h] [rbp-19h] BYREF
  int v39; // [rsp+98h] [rbp-9h]
  _DWORD *v42; // [rsp+128h] [rbp+87h] BYREF
  va_list va; // [rsp+128h] [rbp+87h]
  va_list va1; // [rsp+130h] [rbp+8Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v42 = va_arg(va1, _DWORD *);
  v8 = v42;
  v34 = 0;
  result = (unsigned int)v42[6];
  if ( (result & 1) == 0 )
  {
    return result;
  }
  v12 = 0LL;
  v42 = 0LL;
  *v8 = 4098;
  result = WfpTestNblflag((__int64)a5);
  if ( (_DWORD)result )
  {
    v13 = 0;
    goto LABEL_4;
  }
  result = IPSecDoesReceivePacketNeedTunnelClassification(a2, a3, (__int64)a5, (__int64)a6);
  v13 = result;
  if ( result )
  {
    goto LABEL_4;
  }
  *v8 = 4097;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a5);
  v15 = (__int64)SecurityContext;
  if ( SecurityContext )
  {
    if ( (*SecurityContext & 8) != 0 )
    {
      v42 = SecurityContext;
      v12 = (__int64)SecurityContext;
      if ( IPSecIsInboundContextNonRasTunnel(SecurityContext) )
      {
        *(_DWORD *)v15 = v16 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((__int16 *)a2, v15 + 496);
      }
    }
  }
  if ( !IPsecIsFwdLayerId(*(_WORD *)a2) )
  {
    if ( v15 && (*(_DWORD *)v15 & 8) != 0 )
    {
      goto LABEL_13;
    }
    v17 = *(__int64 **)(a6[7] + 72);
    v28 = *(_DWORD *)v17;
    if ( (*(_DWORD *)v17 & 0x800) == 0 || (result = IPsecTunnelIsInnerPktIPsecRelated(v15, a2, 0LL), !(_DWORD)result) )
    {
      if ( (v28 & 0x1000) == 0 || (result = IPsecTunnelIsInnerPktICMPv6(a2, 0LL), !(_DWORD)result) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 1);
        v27 = -1070202873;
        goto LABEL_49;
      }
    }
LABEL_47:
    *v8 = 4098;
    goto LABEL_28;
  }
  result = IPSecInboundTunnelFwdPathProcessing(a2, a5, (__int64)a6, a7, a8, &v34);
  v13 = result;
  if ( result )
  {
    goto LABEL_4;
  }
  if ( v34 )
  {
    goto LABEL_47;
  }
LABEL_13:
  if ( (*(_DWORD *)v15 & 0x400) == 0 || (v17 = a6, a6[6] != *(_QWORD *)(v12 + 472)) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
    v27 = -1070202877;
LABEL_49:
    result = WfpReportSysErrorAsNtStatus((__int64)v17, "IPSecInboundTunnelFilterCalloutClassifyCommon", v27);
    v13 = result;
    goto LABEL_4;
  }
  v18 = *(_QWORD *)(v15 + 8);
  if ( v18 && IPSecIsSaVirtualIfTunneled(v18) )
  {
    v20 = *(_QWORD *)(a2 + 8);
    v21 = (_QWORD *)(v20 + 24);
    v22 = (_QWORD *)(v20 + 40);
    if ( a1 != 4 )
    {
      v21 = (_QWORD *)*v21;
      v22 = (_QWORD *)*v22;
    }
    result = IPSecInboundVerifyPacketOnDetunneling(
               a1,
               (__int64)v21,
               **(_QWORD **)(v20 + 104),
               (__int64)v22,
               *(unsigned __int8 *)(v20 + 8),
               1,
               v19);
    v13 = result;
    if ( result )
    {
      goto LABEL_4;
    }
    if ( a3 )
    {
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*(_QWORD *)(v15 + 8) + 336LL);
    }
  }
  result = IPsecIsFwdLayerId(*(_WORD *)a2);
  if ( !(_DWORD)result )
  {
    v24 = *(_QWORD *)(v15 + 8);
    if ( v24 )
    {
      result = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)result )
      {
        result = IPsecIsResponderImpersonationSa(v24 + 224);
        if ( (_DWORD)result )
        {
          result = *(unsigned int *)(v25 + 48);
          if ( (result & 0x100000) == 0 )
          {
            result = *(_QWORD *)(v15 + 8);
            v26 = *(_DWORD *)(result + 216);
            if ( *(_DWORD *)(v25 + 196) != v26 )
            {
              _InterlockedExchange((volatile __int32 *)(v25 + 196), v26);
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)v15 & 0x4000000) == 0
    || (result = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v12, v23, a2), v13 = result, !result) )
  {
    *v8 = 4098;
    *(_DWORD *)v15 |= 0x20u;
    _InterlockedIncrement64((_QWORD *)&xmmword_1402328D0 + 1);
LABEL_28:
    a5->Flags |= 0x8000000u;
  }
LABEL_4:
  if ( *v8 == 4097 )
  {
    v8[6] &= ~1u;
    v29 = 0;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, a4, (__int64)a5, v13);
    if ( v42 )
    {
      v30 = *((_QWORD *)v42 + 70);
      if ( v30 )
      {
        v29 = *(_DWORD *)(v30 + 216);
      }
    }
    if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
    {
      v39 = 0;
      v37 = 0;
      LOWORD(v34) = 0;
      LOWORD(v42) = 0;
      v35 = 0;
      v38 = 0LL;
      v36 = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a2, &v35, &v38, &v36, &v34, (_DWORD **)va);
      v31 = WfpErrorToNtStatus(v13);
      IpsecReportPacketDropToPktMon(
        (__int64)a5,
        v31,
        v35,
        0,
        1,
        (__int64)&v38,
        (__int64)&v36,
        v34,
        (__int16)v42,
        1,
        -536838131);
    }
    if ( a8 && *(_DWORD *)(a8 + 88) )
    {
      a2 = 0LL;
    }
    v32 = WfpErrorToNtStatus(v13);
    result = IPSecFireDiagEvent(v33, (__int16 *)a2, *a6, 1, v29, v32, (__int64)a5);
    if ( a3 )
    {
      *(_BYTE *)(a3 + 392) = 1;
    }
  }
  return result;
}
