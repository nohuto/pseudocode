/*
 * XREFs of _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x180001DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayUIManager@@QEAA@XZ @ 0x1800621EC (--0CAutoplayUIManager@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_AutoplayUIManager__(CAutoplayUIManager *a1)
{
  CAutoplayUIManager::CAutoplayUIManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_AutoplayUIManager__);
}
