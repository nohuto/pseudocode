/*
 * XREFs of PciDoeResetAllInstances @ 0x14007ADD0
 * Callers:
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 *     PciDoeInterface_ResetDoeInstances @ 0x14007B2E0 (PciDoeInterface_ResetDoeInstances.c)
 * Callees:
 *     PciDoeResetInstance @ 0x14007AE08 (PciDoeResetInstance.c)
 */

__int64 __fastcall PciDoeResetAllInstances(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 2800);
  for ( i = *(_QWORD **)(a1 + 2800); i != v1; i = (_QWORD *)*i )
    result = PciDoeResetInstance(i);
  return result;
}
