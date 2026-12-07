/*
 * XREFs of ViZwCheckVirtualAddress
 * Callers:
 *     VfZwAccessCheckAndAuditAlarm_Entry
 *     VfZwAlpcAcceptConnectPort_Entry
 *     VfZwAlpcConnectPort_Entry
 *     VfZwAlpcCreatePort_Entry
 *     VfZwAlpcCreateSecurityContext_Entry
 *     VfZwAlpcSendWaitReceivePort_Entry
 *     VfZwConnectPort_Entry
 *     VfZwCreateEnlistment_Entry
 *     VfZwCreateFile_Entry
 *     VfZwCreateKey_Entry
 *     VfZwCreateSection_Entry
 *     VfZwCreateSymbolicLinkObject_Entry
 *     VfZwCreateTimer_Entry
 *     VfZwCreateTransaction_Entry
 *     VfZwCreateTransactionManager_Entry
 *     VfZwDeviceIoControlFile_Entry
 *     VfZwDuplicateObject_Entry
 *     VfZwDuplicateToken_Entry
 *     VfZwFlushVirtualMemory_Entry
 *     VfZwFreeVirtualMemory_Entry
 *     VfZwMapViewOfSection_Entry
 *     VfZwNotifyChangeKey_Entry
 *     VfZwOpenEnlistment_Entry
 *     VfZwOpenFile_Entry
 *     VfZwOpenKey_Entry
 *     VfZwOpenThread_Entry
 *     VfZwOpenTransaction_Entry
 *     VfZwOpenTransactionManager_Entry
 *     VfZwPowerInformation_Entry
 *     VfZwProtectVirtualMemory_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwQueryDriverEntryOrder_Entry
 *     VfZwQueryEaFile_Entry
 *     VfZwQueryFullAttributesFile_Entry
 *     VfZwQueryLicenseValue_Entry
 *     VfZwQueryObject_Entry
 *     VfZwQuerySymbolicLinkObject_Entry
 *     VfZwQueryValueKey_Entry
 *     VfZwRemoveIoCompletionEx_Entry
 *     VfZwSetDriverEntryOrder_Entry
 *     VfZwSetTimer_Entry
 *     VfZwSetValueKey_Entry
 *     VfZwTranslateFilePath_Entry
 *     VfZwWriteFile_Entry
 *     ViZwCheckObjectAttributes
 *     ViZwCheckUnicodeString
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsUserAddress
 */

void __fastcall ViZwCheckVirtualAddress(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  if ( BugCheckParameter3 )
  {
    if ( MmIsUserAddress((const void *)BugCheckParameter3) )
    {
      CarReportRuleViolationFromNt(196, 227LL, a2, BugCheckParameter3, 0LL, 8u, a2);
    }
  }
}
