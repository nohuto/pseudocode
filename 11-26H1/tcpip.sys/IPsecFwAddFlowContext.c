/*
 * XREFs of IPsecFwAddFlowContext
 * Callers:
 *     <none>
 * Callees:
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwRetrieveFlowContext
 *     IpSecGetSecurityContext
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsPacketContextOutbound
 *     IPsecUninitializeSACache
 *     WfpCreateFastRWLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _DWORD *SecurityContext; // rcx
  _DWORD *v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  PNDIS_RW_LOCK_EX *v8; // rbp
  __int64 FastRWLock; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  PNDIS_RW_LOCK_EX *v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v14 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
  {
    return v3;
  }
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled(v5) )
  {
    return v3;
  }
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v14) && v14 )
  {
    IPsecFwDereferenceFlowContext((void **)&v14);
    return v3;
  }
  v6 = 0;
  v7 = WfpPoolAllocNonPaged(0x18uLL, 'cfpI', &v14);
  v3 = v7;
  if ( v7 )
  {
    goto LABEL_16;
  }
  v8 = v14;
  FastRWLock = WfpCreateFastRWLock(v14);
  v3 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2047LL);
LABEL_16:
    if ( v14 )
    {
      if ( v6 == 1 )
      {
        IPsecUninitializeSACache((__int64)v14);
      }
      WfpPoolFree((void **)&v14);
    }
    return v3;
  }
  v8[1] = 0LL;
  *((_DWORD *)v14 + 4) = 2;
  v10 = NetioFlowAssociateContext(a1, 2LL, (__int64)IPsecFwFlowEventCallback, (__int64)v14);
  if ( v10 )
  {
    v6 = 1;
    v12 = WfpReportSysErrorAsNtStatus(v11, "NetioFlowAssociateContext", v10);
    v3 = v12;
    if ( !v12 )
    {
      return v3;
    }
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return v3;
}
