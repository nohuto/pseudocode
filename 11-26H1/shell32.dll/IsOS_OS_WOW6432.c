/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z
 *     Control_RunDLLW
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 IsOS_OS_WOW6432(void)
{
  HANDLE CurrentProcess; // rax
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  ProcessInformation = 0LL;
  CurrentProcess = GetCurrentProcess();
  return NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation;
}
