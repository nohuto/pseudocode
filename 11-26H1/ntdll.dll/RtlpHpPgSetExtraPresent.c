/*
 * XREFs of RtlpHpPgSetExtraPresent
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpExtrasSetPresent
 *     RtlpHpReallocMove
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPgFindBusyDescriptor
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpPgSetExtraPresent(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 BusyDescriptor; // rax

  RtlAcquireSRWLockExclusive(a1 + 12);
  BusyDescriptor = RtlpHpPgFindBusyDescriptor((__int64)a1, (a2 & 0xFFFFFFFFFFFFF000uLL) - 4096);
  *(_BYTE *)(BusyDescriptor + 24) |= 0x80u;
  RtlReleaseSRWLockExclusive(a1 + 12);
}
