/*
 * XREFs of ?GetDefaultIsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805704A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180054F04 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsActivated(bool *a1)
{
  *a1 = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsActivated();
  return 0LL;
}
