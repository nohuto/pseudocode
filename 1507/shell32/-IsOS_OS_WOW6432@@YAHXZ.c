/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ @ 0x18011DC14
 * Callers:
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x18011BB98 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x18011BDEC (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18011D66C (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18011D8C8 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x18011DC78 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     Control_RunDLLW @ 0x1802200B0 (Control_RunDLLW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180294664 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x1802A3700 (-UpdateWowCache@COpenControlPanel@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_WOW6432(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v1;
}
