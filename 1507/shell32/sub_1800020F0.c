/*
 * XREFs of sub_1800020F0 @ 0x1800020F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800020F0()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit((void (__cdecl *)())sub_180178180);
}
