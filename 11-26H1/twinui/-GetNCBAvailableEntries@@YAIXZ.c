/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x180396EF8
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180252004 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18039622C (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180396F90 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180397BF0 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_1804E0B00;
  v3 = 3;
  if ( qword_1804E0B00
    || (qword_1804E0B00 = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = qword_1804E0B00) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_1804E0B08;
    if ( qword_1804E0B08 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    qword_1804E0B08 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_1804E0B08;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
