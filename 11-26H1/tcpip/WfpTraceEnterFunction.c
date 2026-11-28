/*
 * XREFs of WfpTraceEnterFunction @ 0x14011603C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14019F70C (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1401A082C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x140272C78 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x140273534 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x140273694 (IPsecQueryOffloadDone.c)
 *     IPSecNotifyStatusHndlr @ 0x140275CF4 (IPSecNotifyStatusHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x140275E5C (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecNegotiateSa @ 0x1402795E0 (IPSecNegotiateSa.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140279860 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecRekeySa @ 0x14027BA80 (IPSecRekeySa.c)
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x140281D28 (IPSecQueryGlobalStatisticsHndlr.c)
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               10LL,
                               &WPP_178d24bc01d838e4728739dc382aaa33_Traceguids,
                               a1);
  }
  return result;
}
