/*
 * XREFs of MiInitializeWsSwapping
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     <none>
 */

void (__fastcall *__fastcall MiInitializeWsSwapping(_QWORD *a1))(__int64 a1)
{
  void (__fastcall *result)(__int64); // rax

  a1[162] = 0LL;
  result = MiContractWsSwapPageFileWorker;
  a1[159] = MiContractWsSwapPageFileWorker;
  a1[160] = a1;
  a1[157] = 0LL;
  return result;
}
