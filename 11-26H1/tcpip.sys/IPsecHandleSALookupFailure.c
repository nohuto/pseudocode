/*
 * XREFs of IPsecHandleSALookupFailure
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     __security_check_cookie
 *     IPsecCreatePktPendCtxt
 *     IPSecDeRefSa
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IPSecIsOutboundContextTransportNegotiateDiscover
 *     IPSecPendOrCopyPacket
 *     IPSecUpdateFlowHandleStateOnSa
 *     IPsecVerifyPerConnectionThrottle
 *     WfpErrorToNtStatus
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpGetTickCount
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9)
{
  BOOL v11; // eax
  BOOL v12; // ecx
  int v13; // edx
  BOOL v14; // ebx
  __int64 v15; // rdi
  int v16; // r12d
  __int64 v17; // rdx
  unsigned __int8 v18; // r8
  BOOL v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  int v24; // r14d
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  volatile signed __int32 *v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v32; // [rsp+48h] [rbp-28h]
  GUID v33; // [rsp+50h] [rbp-20h] BYREF

  v32 = a9;
  v31 = a2;
  v29 = 0LL;
  v11 = a5 && !a4;
  v12 = a8 && !a7;
  v13 = *(_DWORD *)a3;
  v14 = 0;
  v15 = *(_QWORD *)(a3 + 96);
  v16 = 0;
  v30 = 0LL;
  if ( (v13 & 0x80u) == 0 )
  {
    v14 = v11;
  }
  v33 = 0LL;
  if ( (v13 & 0x40000) == 0 )
  {
    v16 = v12;
  }
  if ( v16 )
  {
    if ( (v13 & 0x10000) != 0 )
    {
      v16 = 0;
    }
    else if ( (v13 & 0x20000) == 0 )
    {
      goto LABEL_46;
    }
  }
  if ( !v14 )
  {
    v19 = 0;
    goto LABEL_20;
  }
  if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
    || !v15
    || (*(_DWORD *)(v15 + 200) & 2) == 0 && (*(_DWORD *)(v15 + 48) & 0x100000) != 0
    || ((unsigned __int8)*(_DWORD *)(v15 + 200) & v18) != 0
    || (*(_DWORD *)(v15 + 52) & 0x80u) != 0 )
  {
    v19 = (unsigned int)IPsecVerifyPerConnectionThrottle(v15, v17) != 0 && v14;
    goto LABEL_20;
  }
LABEL_46:
  v19 = 0;
LABEL_20:
  WfpGetNetBufferListCorrelationGuid(*a1, &v33);
  LODWORD(v23) = 0;
  if ( v16 )
  {
    v23 = IPSecInitiateTunnelKeying(a3, a6, v15, &v33, &v29);
    if ( v23 )
    {
      goto LABEL_55;
    }
  }
  if ( v19 )
  {
    if ( v29 )
    {
      IPSecDeRefSa(22LL, &v29);
      v29 = 0LL;
    }
    v23 = IPSecInitiateTransportKeying(a3, v15, &v33, &v29);
    if ( v23 )
    {
LABEL_55:
      WfpReportErrorIPSec(v23, "IPSecInitiateKeyingWhenNoSaPresent", 4743LL);
      goto LABEL_56;
    }
  }
  v24 = 0;
  if ( v19 && v15 )
  {
    _InterlockedExchange64((volatile __int64 *)(v15 + 184), WfpGetTickCount(v21, v20, v22));
    _InterlockedOr((volatile signed __int32 *)(v15 + 200), 2u);
    IPSecUpdateFlowHandleStateOnSa(v15, (__int64)v29);
  }
  if ( !a8 || a7 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
    {
      goto LABEL_32;
    }
    if ( !v15 )
    {
      goto LABEL_32;
    }
    v25 = *(_DWORD *)(v15 + 200);
    if ( (v25 & 1) != 0 || (v25 & 4) != 0 )
    {
      goto LABEL_32;
    }
  }
  else if ( (*(_DWORD *)a3 & 0x10000) == 0 )
  {
    goto LABEL_32;
  }
  *v32 = 0;
  v24 = 1;
LABEL_32:
  if ( !v29 )
  {
    if ( v24 )
    {
      goto LABEL_43;
    }
    v26 = WfpReportSysErrorAsNtStatus(v21, "IPsecHandleSALookupFailure", -1073741608);
LABEL_42:
    LODWORD(v23) = v26;
    if ( !v26 )
    {
      goto LABEL_43;
    }
    goto LABEL_56;
  }
  *(_DWORD *)(a3 + 80) = *((_DWORD *)v29 + 54);
  if ( v24 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v15 )
    {
      _InterlockedOr((volatile signed __int32 *)(v15 + 200), 0x100u);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, *a1);
  }
  v27 = IPsecCreatePktPendCtxt(*a1, v31, &v30);
  LODWORD(v23) = v27;
  if ( !v27 )
  {
    v26 = IPSecPendOrCopyPacket(a1, &v30, v16, (__int64)v29);
    goto LABEL_42;
  }
LABEL_56:
  v31 = v30;
  WfpNamedPoolFree('papI', (PVOID *)&v31);
LABEL_43:
  if ( v29 )
  {
    IPSecDeRefSa(22LL, &v29);
  }
  return WfpErrorToNtStatus(v23);
}
