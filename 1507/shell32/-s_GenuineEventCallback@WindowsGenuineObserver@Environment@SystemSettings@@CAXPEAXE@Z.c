/*
 * XREFs of ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x1800A1D80
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x1800527B4 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180054F04 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180570630 (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

void __fastcall SystemSettings::Environment::WindowsGenuineObserver::s_GenuineEventCallback(_QWORD *a1)
{
  bool IsWindowsActivated; // bl
  char IsWindowsOffline; // di
  bool IsWindowsGenuine; // al

  IsWindowsActivated = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsActivated();
  IsWindowsOffline = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline();
  IsWindowsGenuine = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine();
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 928LL),
    IsWindowsGenuine);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1024LL),
    IsWindowsActivated);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1056LL),
    IsWindowsOffline);
}
