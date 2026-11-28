/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C01542B8
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C01EF380 (WfpSysTimerPassiveCallback.c)
 *     IPSecDerefNsConnEntry @ 0x1C0200048 (IPSecDerefNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0203188 (IPSecNlSendTunnelDatagram.c)
 *     IPsecFreeFwdState @ 0x1C020458C (IPsecFreeFwdState.c)
 *     IPsecCleanupAuthContext @ 0x1C0206A38 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0206FFC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0207130 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0208C50 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0208D00 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0208FCC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020912C (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C020CD54 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C020D318 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C020D5B8 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00AA710 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
