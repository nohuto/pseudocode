/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x140116A0C
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1402619E0 (WfpSysTimerPassiveCallback.c)
 *     IPsecFreeFwdState @ 0x14026F708 (IPsecFreeFwdState.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPsecCleanupAuthContext @ 0x14027693C (IPsecCleanupAuthContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 *     IPSecClearNatShimContext @ 0x140276AF0 (IPSecClearNatShimContext.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x14027AE54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1402811A4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecDerefNsConnEntry @ 0x140281CAC (IPSecDerefNsConnEntry.c)
 *     IPSecServiceWorkItems @ 0x140281EF0 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x140282350 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IdpDerefStateEntry @ 0x140286754 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x140286E04 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1402870B4 (IdpQosDerefFlow.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
