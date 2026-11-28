/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x140272A08
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x140268FAC (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x140269364 (IPSecDeterminePolicyChangeNotification.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecTraceIPSecSa @ 0x1402731CC (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x140273B5C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x140273BA4 (IPsecFreePickledMemory.c)
 *     IPsecDrainPendedPktQueue @ 0x14027587C (IPsecDrainPendedPktQueue.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v4 = 0LL;
  v18.Flags = 0;
  v5 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecAddOutboundSaHndlr");
  v7 = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( !v7 )
  {
    v8 = IPSecUnmarshallIPSEC_SA(a2, a1, &v17);
    v3 = v17;
    v7 = v8;
    if ( !v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          v17[13]);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v18);
      v9 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v19);
      v11 = v19;
      v7 = v9;
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        IPSecRefSa(v10, v19);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa(v11);
        v12 = IPSecAddOutboundSa((__int64)v3, v11, (__int64)&v15, &v16);
        v4 = v15;
        v7 = v12;
        v5 = v16;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v18);
      if ( !v7 )
      {
        IPSecDeterminePolicyChangeNotification(v5, v4);
        IPsecDrainPendedPktQueue(0LL, v11);
      }
      if ( v11 )
        IPSecDeRefSa(v13, &v19);
      if ( v4 )
        IPSecDeRefSa(v13, &v15);
      if ( v5 )
        IPSecDeRefSa(v13, &v16);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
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
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecAddOutboundSaHndlr", 286);
  return v7;
}
