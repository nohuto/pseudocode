/*
 * XREFs of IPSecAddOutboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecAddOutboundSa
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecDeRefSa
 *     IPSecDeterminePolicyChangeNotification
 *     IPsecDrainPendedPktQueue
 *     IPsecFreePickledMemory
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecRefSa
 *     IPSecTraceIPSecSa
 *     IPSecTraceSa
 *     IPSecUnmarshallIPSEC_SA
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r15
  volatile signed __int32 *v5; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rsi
  unsigned __int32 v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v16; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  _LOCK_STATE_EX v19; // [rsp+90h] [rbp+50h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v4 = 0LL;
  v19.Flags = 0;
  v5 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  WfpTraceEnterFunction("IPSecAddOutboundSaHndlr");
  v7 = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( !v7 )
  {
    v8 = IPSecUnmarshallIPSEC_SA(a2, a1, &v18);
    v3 = v18;
    v7 = v8;
    if ( !v8 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0xEu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          *(_QWORD *)(v18 + 104));
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v19);
      v9 = IPSecLookupInboundSaByNegotiationHandle((__int64 *)v3, (__int64 *)&v20);
      v11 = v20;
      v7 = v9;
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        IPSecRefSa(v10, v20);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa((__int64)v11, v12);
        v13 = IPSecAddOutboundSa(v3, (__int64)v11, &v16, &v17);
        v4 = v16;
        v7 = v13;
        v5 = v17;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v19);
      if ( !v7 )
      {
        IPSecDeterminePolicyChangeNotification((__int64)v5, (__int64)v4);
        IPsecDrainPendedPktQueue(0, (__int64)v11);
      }
      if ( v11 )
      {
        IPSecDeRefSa(v14, &v20);
      }
      if ( v4 )
      {
        IPSecDeRefSa(v14, &v16);
      }
      if ( v5 )
      {
        IPSecDeRefSa(v14, &v17);
      }
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
      }
    }
    if ( v3 )
    {
      IPsecFreePickledMemory(*(void **)(v3 + 32));
      IPsecFreePickledMemory(*(void **)(v3 + 64));
      IPsecFreePickledMemory(*(void **)(v3 + 192));
      IPsecFreePickledMemory(*(void **)(v3 + 208));
    }
  }
  IPsecFreePickledMemory((void *)v3);
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPSecAddOutboundSaHndlr", 286LL);
  }
  return v7;
}
