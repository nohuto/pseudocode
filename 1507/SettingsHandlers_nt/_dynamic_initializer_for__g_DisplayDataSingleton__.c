/*
 * XREFs of _dynamic_initializer_for__g_DisplayDataSingleton__ @ 0x180001770
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDisplayDataSingleton@@QEAA@XZ @ 0x180007F10 (--0CDisplayDataSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_DisplayDataSingleton__(CDisplayDataSingleton *a1)
{
  CDisplayDataSingleton::CDisplayDataSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DisplayDataSingleton__);
}
