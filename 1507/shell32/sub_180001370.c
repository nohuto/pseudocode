/*
 * XREFs of sub_180001370 @ 0x180001370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_180001370()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::g_csEnvironmentLock, 0, 0);
  return atexit((void (__cdecl *)())sub_1801780D0);
}
