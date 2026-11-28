/*
 * XREFs of IPsecHandleSALookupFailure @ 0x1C01F7858
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C00B50A4 (WfpGetNetBufferListCorrelationGuid.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C017492C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01F61E4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C01F66C8 (IPSecPendOrCopyPacket.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C01F73C4 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C01F7598 (IPsecCreatePktPendCtxt.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C01F8120 (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  int v10; // edx
  int v11; // esi
  int v12; // r15d
  int v13; // ecx
  int v14; // r12d
  __int64 v15; // rbx
  bool v16; // zf
  unsigned __int8 v17; // r8
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  void *v25; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v26; // [rsp+40h] [rbp-30h]
  PVOID v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h]
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF

  v28 = a2;
  v10 = 0;
  v26 = a8;
  v24 = 0LL;
  if ( !a5 || (v11 = 1, a4) )
    v11 = 0;
  if ( !a7 || (v12 = 1, a6) )
    v12 = 0;
  v13 = *(_DWORD *)a3;
  v14 = 0;
  v15 = *(_QWORD *)(a3 + 96);
  v16 = (*(_DWORD *)a3 & 0x80u) == 0;
  v25 = 0LL;
  if ( !v16 )
    v11 = 0;
  if ( (v13 & 0x40000) != 0 )
    v12 = 0;
  if ( v12 )
  {
    if ( (v13 & 0x10000) != 0 )
    {
      v12 = 0;
    }
    else if ( (v13 & 0x20000) == 0 )
    {
      goto LABEL_31;
    }
  }
  if ( !v11 )
    goto LABEL_22;
  if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
    || !v15
    || (v18 = *(_DWORD *)(v15 + 168), (v18 & 2) == 0) && (*(_DWORD *)(v15 + 32) & 0x100000) != 0
    || ((unsigned __int8)v18 & v17) != 0
    || (*(_DWORD *)(v15 + 36) & 0x80u) != 0 )
  {
    v11 = (unsigned int)IPsecVerifyPerConnectionThrottle(v15) != 0 ? v11 : 0;
    goto LABEL_22;
  }
LABEL_31:
  v11 = v10;
LABEL_22:
  WfpGetNetBufferListCorrelationGuid(*a1, &v29);
  v20 = IPSecInitiateKeyingWhenNoSaPresent(a3, v11, v12, v15, (__int64)&v29, &v24);
  if ( v20 )
    goto LABEL_51;
  if ( v11 && v15 )
  {
    _InterlockedExchange64((volatile __int64 *)(v15 + 152), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v15 + 168), 2u);
    IPSecUpdateFlowHandleStateOnSa(v15, v24);
  }
  if ( !a7 || a6 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
      goto LABEL_37;
    if ( !v15 )
      goto LABEL_37;
    v21 = *(_DWORD *)(v15 + 168);
    if ( (v21 & 1) != 0 || (v21 & 4) != 0 )
      goto LABEL_37;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)a3 & 0x10000) != 0 )
  {
LABEL_36:
    *v26 = 0;
    v14 = 1;
  }
LABEL_37:
  if ( !v24 )
  {
    if ( v14 )
      return WfpErrorToNtStatus(v20);
    v20 = WfpReportAppErrorAsNtStatus(v19, (int)"IPsecHandleSALookupFailure", -1073741608);
    goto LABEL_50;
  }
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(v24 + 216);
  if ( v14 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v15 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 168), 0x100u);
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids, *a1);
  }
  v22 = IPsecCreatePktPendCtxt(*a1, v28, &v25);
  LODWORD(v20) = v22;
  if ( !v22 )
  {
    v20 = IPSecPendOrCopyPacket(a1, (__int64 *)&v25, v12, v24);
    if ( !v20 )
      goto LABEL_52;
LABEL_50:
    if ( !v20 )
      goto LABEL_52;
  }
LABEL_51:
  v27 = v25;
  WfpNamedPoolFree(0x70617049u, &v27);
LABEL_52:
  if ( v24 )
    IPSecDeRefSa(22LL, &v24);
  return WfpErrorToNtStatus(v20);
}
