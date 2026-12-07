/*
 * XREFs of EtwpAcquireGuidEntryExclusive
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpRegisterGuidsApiCallback
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

void *__fastcall EtwpAcquireGuidEntryExclusive(__int64 a1)
{
  void *result; // rax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  result = NtCurrentTeb()->ClientId.UniqueThread;
  *(_DWORD *)(a1 + 48) = (_DWORD)result;
  return result;
}
