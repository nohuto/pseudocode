/*
 * XREFs of IPsecHandleSALookupFailure @ 0x140275F88
 * Callers:
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x140114878 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140120DBC (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x140275570 (IPsecCreatePktPendCtxt.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1402755F0 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x140275ED8 (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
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
  unsigned __int8 v17; // r8
  BOOL v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v29; // [rsp+48h] [rbp-28h]
  __int128 v30; // [rsp+50h] [rbp-20h] BYREF

  v29 = a9;
  v28 = a2;
  v26 = 0LL;
  v11 = a5 && !a4;
  v12 = a8 && !a7;
  v13 = *(_DWORD *)a3;
  v14 = 0;
  v15 = *(_QWORD *)(a3 + 96);
  v16 = 0;
  v27 = 0LL;
  if ( (v13 & 0x80u) == 0 )
    v14 = v11;
  v30 = 0LL;
  if ( (v13 & 0x40000) == 0 )
    v16 = v12;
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
    v18 = 0;
    goto LABEL_20;
  }
  if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
    || !v15
    || (*(_DWORD *)(v15 + 200) & 2) == 0 && (*(_DWORD *)(v15 + 48) & 0x100000) != 0
    || ((unsigned __int8)*(_DWORD *)(v15 + 200) & v17) != 0
    || (*(_DWORD *)(v15 + 52) & 0x80u) != 0 )
  {
    v18 = (unsigned int)IPsecVerifyPerConnectionThrottle(v15) != 0 && v14;
    goto LABEL_20;
  }
LABEL_46:
  v18 = 0;
LABEL_20:
  WfpGetNetBufferListCorrelationGuid(*a1, &v30);
  LODWORD(v20) = 0;
  if ( v16 )
  {
    v20 = IPSecInitiateTunnelKeying(a3, a6, v15, (int)&v30, &v26);
    if ( v20 )
      goto LABEL_55;
  }
  if ( v18 )
  {
    if ( v26 )
    {
      IPSecDeRefSa(22LL, &v26);
      v26 = 0LL;
    }
    v20 = IPSecInitiateTransportKeying(a3, v15, (int)&v30, &v26);
    if ( v20 )
    {
LABEL_55:
      WfpReportErrorIPSec(v20, (int)"IPSecInitiateKeyingWhenNoSaPresent", 4743);
      goto LABEL_56;
    }
  }
  v21 = 0;
  if ( v18 && v15 )
  {
    _InterlockedExchange64((volatile __int64 *)(v15 + 184), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v15 + 200), 2u);
    IPSecUpdateFlowHandleStateOnSa(v15, v26);
  }
  if ( !a8 || a7 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
      goto LABEL_32;
    if ( !v15 )
      goto LABEL_32;
    v22 = *(_DWORD *)(v15 + 200);
    if ( (v22 & 1) != 0 || (v22 & 4) != 0 )
      goto LABEL_32;
  }
  else if ( (*(_DWORD *)a3 & 0x10000) == 0 )
  {
    goto LABEL_32;
  }
  *v29 = 0;
  v21 = 1;
LABEL_32:
  if ( !v26 )
  {
    if ( v21 )
      goto LABEL_43;
    v23 = WfpReportSysErrorAsNtStatus(v19, (int)"IPsecHandleSALookupFailure", -1073741608);
LABEL_42:
    LODWORD(v20) = v23;
    if ( !v23 )
      goto LABEL_43;
    goto LABEL_56;
  }
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(v26 + 216);
  if ( v21 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v15 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 200), 0x100u);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x23u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, *a1);
  }
  v24 = IPsecCreatePktPendCtxt(*a1, v28, &v27);
  LODWORD(v20) = v24;
  if ( !v24 )
  {
    v23 = IPSecPendOrCopyPacket(a1, &v27, v16, v26);
    goto LABEL_42;
  }
LABEL_56:
  v28 = v27;
  WfpNamedPoolFree(0x70617049u, (PVOID *)&v28);
LABEL_43:
  if ( v26 )
    IPSecDeRefSa(22LL, &v26);
  return WfpErrorToNtStatus(v20);
}
