/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x180553800
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18033A94C (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180552958 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180553AD4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1805547A8 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  Library = qword_180732260;
  v3 = 3;
  if ( qword_180732260 || (Library = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (qword_180732260 = Library) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_180732258;
    if ( qword_180732258 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(Library, "InternalGetRtcSlotInformation");
    qword_180732258 = (CTileHost *)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_180732258;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
