/*
 * XREFs of IPsecCompareTokens @ 0x1C01FF608
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01FBAC4 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020288C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0148294 (WfpAleVerifyIdentitiesEqual.c)
 *     IPSecTraceTokens @ 0x1C01FEF30 (IPSecTraceTokens.c)
 *     IPsecComparePeerTokens @ 0x1C01FF59C (IPsecComparePeerTokens.c)
 */

__int64 __fastcall IPsecCompareTokens(char a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v6; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rax
  BOOLEAN v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v6 = *(_QWORD *)(a3 + 24);
  v10 = 1;
  if ( !v6 )
  {
    if ( (a5 & 2) != 0 && *(_QWORD *)(a2 + 24) )
      goto LABEL_4;
LABEL_11:
    v10 = IPsecComparePeerTokens(a1, a2, a3, a4);
    if ( v10 )
      return v10;
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( v11 )
  {
    if ( v11 != v6 && ((unsigned int)WfpAleVerifyIdentitiesEqual(a2 + 24, a3 + 24, 1, &v13) || !v13) )
      v10 = 0;
    if ( !v10 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_4:
  v10 = 0;
LABEL_12:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
  }
  IPSecTraceTokens(a2);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
  }
  IPSecTraceTokens(a3);
  return v10;
}
