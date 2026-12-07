/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPsecFreePickledMemory
 *     IPsecInitializeBatchingIfNeeded
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecTraceIPSecSa
 *     IPSecTraceSa
 *     IPSecUnmarshallIPSEC_SA
 *     IPSecUpdateLarvalInboundSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int32 v8; // edx
  __int64 v9; // rsi
  __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  v13 = 0LL;
  v11[0] = 0LL;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( !updated )
  {
    v6 = IPSecUnmarshallIPSEC_SA(a2, a1, &v13);
    v3 = v13;
    updated = v6;
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          *(_QWORD *)(v13 + 104));
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v12);
      v7 = IPSecLookupInboundSaByNegotiationHandle((__int64 *)v3, v11);
      v9 = v11[0];
      updated = v7;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa(v9, v8);
        updated = IPSecUpdateLarvalInboundSa(v3, v9);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
      {
        IPsecInitializeBatchingIfNeeded();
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
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr", 158LL);
  }
  return updated;
}
