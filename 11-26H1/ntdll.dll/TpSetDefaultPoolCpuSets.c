/*
 * XREFs of TpSetDefaultPoolCpuSets
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall TpSetDefaultPoolCpuSets(void *Src, unsigned int a2)
{
  RtlAcquireSRWLockExclusive(&TppPoolpDefaultPoolCpuSetLock);
  TppPoolpDefaultPoolCpuSetCount = a2;
  memmove(&TppPoolpDefaultPoolCpuSets, Src, 8LL * a2);
  RtlReleaseSRWLockExclusive(&TppPoolpDefaultPoolCpuSetLock);
}
