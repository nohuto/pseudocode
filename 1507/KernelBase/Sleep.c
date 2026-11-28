/*
 * XREFs of Sleep @ 0x18002BA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall Sleep(DWORD dwMilliseconds)
{
  SleepEx(dwMilliseconds, 0);
}
