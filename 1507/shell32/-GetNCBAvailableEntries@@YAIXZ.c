/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x180526390
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180525724 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052660C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  Library = qword_18071A0D8;
  v3 = 3;
  if ( qword_18071A0D8 || (Library = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (qword_18071A0D8 = Library) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_18071A0D0;
    if ( qword_18071A0D0 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(Library, "InternalGetRtcSlotInformation");
    qword_18071A0D0 = (LPWSTR)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_18071A0D0;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
