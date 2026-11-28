/*
 * XREFs of ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A2BB4
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x14002F720 (LaunchUmfdHostWithVirtualAccount.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x140053018 (LaunchUmfdHostWithCurrentToken.c)
 * Callees:
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x14003FB60 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140051EF4 (-OneTimeInitialize@@YA_NXZ.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 LaunchUmfdHostWithCurrentTokenUnconditional(void)
{
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-39h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-19h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( !OneTimeInitialize() )
    return 0LL;
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  StartupInfo.dwFlags = 0x10000;
  if ( !CreateProcessW(L"fontdrvhost.exe", 0LL, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    return 0LL;
  InitializeAndRegisterUmfdHost(ProcessInformation.hProcess);
  ResumeThread(ProcessInformation.hThread);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  return 1LL;
}
