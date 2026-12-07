/*
 * XREFs of PciDoeResetAllInstances
 * Callers:
 *     PciDoeInterface_ResetDoeInstances
 *     PciDoeProcessDoeQueueWorker
 * Callees:
 *     PciDoeResetInstance
 */

int __fastcall PciDoeResetAllInstances(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  int result; // eax

  v1 = (_QWORD *)(a1 + 2800);
  for ( i = *(_QWORD **)(a1 + 2800); i != v1; i = (_QWORD *)*i )
  {
    result = PciDoeResetInstance((__int64)i);
  }
  return result;
}
