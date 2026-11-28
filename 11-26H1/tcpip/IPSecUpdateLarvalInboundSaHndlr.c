/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x140273298
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPsecInitializeBatchingIfNeeded @ 0x14019BFC4 (IPsecInitializeBatchingIfNeeded.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x140268FAC (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x1402731CC (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x140273B5C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x140273BA4 (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v12 = 0LL;
  v10[0] = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( !updated )
  {
    v6 = IPSecUnmarshallIPSEC_SA(a2, a1, &v12);
    v3 = v12;
    updated = v6;
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          v12[13]);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v11);
      v7 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)v10);
      v8 = v10[0];
      updated = v7;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa(v8);
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, v8);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa((__int64)v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v8) )
      {
        IPsecInitializeBatchingIfNeeded();
      }
    }
    if ( v3 )
    {
      IPsecFreePickledMemory(v3[4]);
      IPsecFreePickledMemory(v3[8]);
      IPsecFreePickledMemory(v3[24]);
      IPsecFreePickledMemory(v3[26]);
    }
  }
  IPsecFreePickledMemory(v3);
  if ( updated )
    WfpReportErrorIPSec(updated, (int)"IPSecUpdateLarvalInboundSaHndlr", 158);
  return updated;
}
