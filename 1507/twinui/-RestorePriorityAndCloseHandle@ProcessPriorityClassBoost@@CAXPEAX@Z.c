/*
 * XREFs of ?RestorePriorityAndCloseHandle@ProcessPriorityClassBoost@@CAXPEAX@Z @ 0x1800BABA8
 * Callers:
 *     ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C (-_Delete@-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@.c)
 *     ?BoostProcessPriorityClass@ProcessPriorityClassBoost@@QEAAJK@Z @ 0x1800B7E4C (-BoostProcessPriorityClass@ProcessPriorityClassBoost@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ProcessPriorityClassBoost::RestorePriorityAndCloseHandle(void *a1)
{
  SetPriorityClass(a1, 0x20u);
  CloseHandle(a1);
}
