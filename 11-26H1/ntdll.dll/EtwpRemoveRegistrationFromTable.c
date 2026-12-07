/*
 * XREFs of EtwpRemoveRegistrationFromTable
 * Callers:
 *     EtwNotificationUnregister
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpRemoveRegistrationFromTable(PRTL_BALANCED_NODE Node)
{
  void *UniqueThread; // rbx
  __m128i si128; // xmm0

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  if ( EtwpProvLockOwner == (_DWORD)UniqueThread )
  {
    __fastfail(0x24u);
  }
  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  EtwpProvLockOwner = (int)UniqueThread;
  RtlRbRemoveNode(&EtwpRegistrationTable, Node);
  si128 = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  Node->0 = ($A735EB49662876164831620D7843F9CB)si128;
  EtwpProvLockOwner = 0;
  Node->ParentValue = si128.m128i_i64[0];
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
}
