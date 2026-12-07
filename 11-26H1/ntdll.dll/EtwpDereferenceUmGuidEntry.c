/*
 * XREFs of EtwpDereferenceUmGuidEntry
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwNotificationUnregister
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpRemoveGuidEntryFromTable
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

LOGICAL __fastcall EtwpDereferenceUmGuidEntry(PRTL_BALANCED_NODE Node)
{
  LOGICAL result; // eax
  _RTL_BALANCED_NODE *v3; // r8

  result = _InterlockedExchangeAdd((volatile signed __int32 *)&Node[2].Left + 1, 0xFFFFFFFF);
  if ( result == 1 )
  {
    EtwpAcquireGuidEntryExclusive((__int64)Node);
    EtwpRemoveGuidEntryFromTable(Node);
    LODWORD(Node[2].Children[0]) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&Node[1].16);
    v3 = Node[7].Children[0];
    if ( v3 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Node);
  }
  return result;
}
