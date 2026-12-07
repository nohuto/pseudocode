/*
 * XREFs of PciCtrlSetMessage
 * Callers:
 *     PciCtrlCompleteDoeRequest
 *     PciCtrlHandleConfigSpaceAccess
 *     PciCtrlHandleDeviceReset
 *     PciCtrlHandleDeviceResetResetInterface
 *     PciCtrlHandleDeviceResetSrrsInterface
 *     PciCtrlHandlePciBusSpecificReset
 * Callees:
 *     memset
 *     RtlStringCbVPrintfW
 */

NTSTATUS PciCtrlSetMessage(NTSTRSAFE_PWSTR pszDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  va_list argList; // [rsp+60h] [rbp+18h] BYREF

  va_start(argList, pszFormat);
  memset(pszDest, 0, 0x200uLL);
  return RtlStringCbVPrintfW(pszDest, 0x200uLL, pszFormat, argList);
}
