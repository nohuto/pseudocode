/*
 * XREFs of ?GetDefaultIsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180570610
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x1800527B4 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsOffline(bool *a1)
{
  *a1 = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline();
  return 0LL;
}
