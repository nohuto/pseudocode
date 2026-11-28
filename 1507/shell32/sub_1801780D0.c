/*
 * XREFs of sub_1801780D0 @ 0x1801780D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_1801780D0()
{
  DeleteCriticalSection(&SystemSettings::Environment::g_csEnvironmentLock);
}
