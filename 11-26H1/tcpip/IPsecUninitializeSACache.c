/*
 * XREFs of IPsecUninitializeSACache @ 0x14019DB1C
 * Callers:
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 *     IPsecFwDereferenceFlowContext @ 0x140199BD4 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x140199C10 (IPsecFwFlowEventCallback.c)
 * Callees:
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    IPSecDeRefSa(a1, a1 + 8);
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
