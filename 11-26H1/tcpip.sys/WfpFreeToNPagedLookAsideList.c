/*
 * XREFs of WfpFreeToNPagedLookAsideList
 * Callers:
 *     IdpDerefStateEntry
 *     IdpQosCreateFlow
 *     IdpQosCreatePacerHandle
 *     IdpQosDerefFlow
 *     IPSecAllocateAndQueueWorkItem
 *     IPsecCleanupAuthContext
 *     IPSecClearNatShimContext
 *     IPSecDerefNsConnEntry
 *     IPSecDestroyInboundPacketContext
 *     IPsecFreeFwdState
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecServiceWorkItems
 *     IPSecTranslateOutboundSecurePacketList
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     WfpSysTimerPassiveCallback
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(_NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
