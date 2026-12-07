/*
 * XREFs of ViErrorFinishReport
 * Callers:
 *     VerifierNtCreateFile
 *     VerifierNtReadFile
 *     VerifierNtWriteFile
 *     VfErrorReport7
 *     VfErrorReport8
 *     VfIoDeleteDevice
 *     VfIoDetachDevice
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyNewIrp
 * Callees:
 *     CarReportRuleViolationFromNt
 *     DbgPrompt
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 *     ViErrorIsBreakDisabled
 */

__int64 __fastcall ViErrorFinishReport(int a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rbx
  __int64 result; // rax

  v4 = a1;
  VfUtilDbgPrint("************************************************************\n\n");
  result = ViErrorIsBreakDisabled(v4);
  if ( !(_DWORD)result )
  {
    if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
    {
      VfErrorStoreTriageInformation(201LL, v4, a2, a3, a4);
      __debugbreak();
    }
    result = (unsigned int)MmVerifierData;
    if ( (MmVerifierData & 0x10) != 0 )
    {
      return CarReportRuleViolationFromNt(0xC9u, v4, a2, a3, a4, 4, a2);
    }
  }
  return result;
}
