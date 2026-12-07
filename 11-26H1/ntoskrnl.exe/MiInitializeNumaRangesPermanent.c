/*
 * XREFs of MiInitializeNumaRangesPermanent
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 */

PVOID MiInitializeNumaRangesPermanent()
{
  PVOID result; // rax
  unsigned int v1; // edi
  void *v2; // rbx

  result = &unk_140E2DA80;
  if ( qword_140E2DAA0 != &unk_140E2DA80 )
  {
    v1 = 16 * (dword_140E2DA44 + 2);
    result = ExAllocatePoolMm(
               64LL,
               v1,
               1968073037LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v2 = result;
    if ( result )
    {
      result = memmove(result, qword_140E2DAA0, v1);
      qword_140E2DAA0 = v2;
    }
  }
  return result;
}
