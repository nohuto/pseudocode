/*
 * XREFs of ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ
 * Callers:
 *     LaunchUmfdHostWithCurrentToken
 *     LaunchUmfdHostWithVirtualAccount
 * Callees:
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z
 *     ?OneTimeInitialize@@YA_NXZ
 *     memset_0
 */

__int64 LaunchUmfdHostWithCurrentTokenUnconditional(void)
{
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-39h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-19h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( !OneTimeInitialize() )
  {
    return 0LL;
  }
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = L"Winsta0\\Default";
  StartupInfo.dwFlags = 0x10000;
  if ( !CreateProcessW(L"fontdrvhost.exe", 0LL, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    return 0LL;
  }
  InitializeAndRegisterUmfdHost(ProcessInformation.hProcess);
  ResumeThread(ProcessInformation.hThread);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
  }
  return 1LL;
}
