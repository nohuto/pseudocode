/*
 * XREFs of ?GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805705F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180570630 (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsGenuine(bool *a1)
{
  *a1 = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine();
  return 0LL;
}
