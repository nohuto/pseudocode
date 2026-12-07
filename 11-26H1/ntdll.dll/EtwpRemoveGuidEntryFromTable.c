/*
 * XREFs of EtwpRemoveGuidEntryFromTable
 * Callers:
 *     EtwpDereferenceUmGuidEntry
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpRemoveGuidEntryFromTable(PRTL_BALANCED_NODE Node)
{
  void *UniqueThread; // rbx

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  if ( EtwpProvLockOwner == (_DWORD)UniqueThread )
  {
    __fastfail(0x24u);
  }
  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  EtwpProvLockOwner = (int)UniqueThread;
  RtlRbRemoveNode(&EtwpGuidEntryTable, Node);
  EtwpProvLockOwner = 0;
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
}
