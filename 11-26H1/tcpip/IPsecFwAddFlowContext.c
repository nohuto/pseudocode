/*
 * XREFs of IPsecFwAddFlowContext @ 0x140199A60
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     IPsecFwDereferenceFlowContext @ 0x140199BD4 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x140199EFC (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x14019DB1C (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x14026EF9C (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1402817B4 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 SecurityContext; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  PNDIS_RW_LOCK_EX *v8; // rbp
  __int64 FastRWLock; // rax
  int v10; // eax
  __int64 v11; // rcx
  PNDIS_RW_LOCK_EX *v13; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v13 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled(v6, v5) )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v13) && v13 )
  {
    IPsecFwDereferenceFlowContext(&v13);
    return (unsigned int)v3;
  }
  v7 = 0;
  v3 = WfpPoolAllocNonPaged(24LL, 0x63667049u, (__int64 *)&v13);
  if ( v3 )
    goto LABEL_16;
  v8 = v13;
  FastRWLock = WfpCreateFastRWLock(v13);
  LODWORD(v3) = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, (int)"IPsecInitializeSACache", 2047);
LABEL_16:
    if ( v13 )
    {
      if ( v7 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v13);
    }
    return (unsigned int)v3;
  }
  v8[1] = 0LL;
  *((_DWORD *)v13 + 4) = 2;
  v10 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v13);
  if ( v10 )
  {
    v7 = 1;
    v3 = WfpReportSysErrorAsNtStatus(v11, (int)"NetioFlowAssociateContext", v10);
    if ( !v3 )
      return (unsigned int)v3;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
