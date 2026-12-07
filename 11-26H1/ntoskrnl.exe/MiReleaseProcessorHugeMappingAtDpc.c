/*
 * XREFs of MiReleaseProcessorHugeMappingAtDpc
 * Callers:
 *     MiSoloZeroHugeRange
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiWriteLargePte
 */

unsigned __int64 __fastcall MiReleaseProcessorHugeMappingAtDpc(unsigned __int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *MmInternal; // rbx
  unsigned __int64 result; // rax
  __int64 v6; // rdx

  v3 = a3;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  result = MiWriteLargePte(a1, a2, 0, 0);
  *MmInternal = 0LL;
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = v3;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v3);
  return result;
}
