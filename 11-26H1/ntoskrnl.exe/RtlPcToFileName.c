/*
 * XREFs of RtlPcToFileName
 * Callers:
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     ExpTraceLogBadResourceAddress
 *     KiLogSingleDpcSoftTimeoutEvent
 *     KitLogFeatureUsage
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 *     RtlCopyUnicodeString
 */

__int64 __fastcall RtlPcToFileName(unsigned __int64 a1, UNICODE_STRING *a2)
{
  unsigned __int8 v4; // di
  __int64 *DataTableEntryByAddress; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v4 = MmLockLoadedModuleListShared();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  if ( DataTableEntryByAddress )
  {
    RtlCopyUnicodeString(a2, (PCUNICODE_STRING)(DataTableEntryByAddress + 11));
    v7 = 0;
  }
  else
  {
    v7 = -1073741275;
  }
  LOBYTE(v6) = v4;
  MmUnlockLoadedModuleListShared(v6);
  return v7;
}
