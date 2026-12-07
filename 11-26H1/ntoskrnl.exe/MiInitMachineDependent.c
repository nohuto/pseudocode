/*
 * XREFs of MiInitMachineDependent
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiPteHasShadow
 */

_KPROCESS *MiInitMachineDependent()
{
  __int64 v0; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int16 v2; // cx
  _KPROCESS *result; // rax

  v0 = MEMORY[0xFFFFF6FB7DBEDF68];
  CurrentThread = KeGetCurrentThread();
  v2 = __readcr3();
  result = CurrentThread->ApcState.Process;
  result->DirectoryTableBase = v0 & 0xFFFFFFFFFF000LL | v2 & 0xFFF;
  return result;
}
