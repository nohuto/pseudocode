/*
 * XREFs of MiInitializeChannelRangesPermanent
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 */

void MiInitializeChannelRangesPermanent()
{
  unsigned int v0; // edi
  PVOID PoolMm; // rax
  void *v2; // rbx

  if ( qword_140E2DAA8 )
  {
    v0 = 16 * ((unsigned __int8)byte_140E2DA4B + 2);
    PoolMm = ExAllocatePoolMm(
               64LL,
               v0,
               1749248333LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v2 = PoolMm;
    if ( PoolMm )
    {
      memmove(PoolMm, qword_140E2DAA8, v0);
      qword_140E2DAA8 = v2;
    }
  }
}
