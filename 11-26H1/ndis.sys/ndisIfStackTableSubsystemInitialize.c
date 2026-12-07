/*
 * XREFs of ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfStackTableSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_1401249E8);
  qword_1401249E0 = (__int64)&P;
  P = &P;
}
