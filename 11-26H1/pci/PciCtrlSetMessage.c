/*
 * XREFs of PciCtrlSetMessage @ 0x14007780C
 * Callers:
 *     PciCtrlCompleteDoeRequest @ 0x140076724 (PciCtrlCompleteDoeRequest.c)
 *     PciCtrlHandleConfigSpaceAccess @ 0x140076A28 (PciCtrlHandleConfigSpaceAccess.c)
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 *     PciCtrlHandleDeviceResetResetInterface @ 0x140076F10 (PciCtrlHandleDeviceResetResetInterface.c)
 *     PciCtrlHandleDeviceResetSrrsInterface @ 0x140077250 (PciCtrlHandleDeviceResetSrrsInterface.c)
 *     PciCtrlHandlePciBusSpecificReset @ 0x140077338 (PciCtrlHandlePciBusSpecificReset.c)
 * Callees:
 *     RtlStringCbVPrintfW @ 0x14001C9D0 (RtlStringCbVPrintfW.c)
 *     memset @ 0x14003E580 (memset.c)
 */

NTSTATUS PciCtrlSetMessage(NTSTRSAFE_PWSTR pszDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  va_list argList; // [rsp+60h] [rbp+18h] BYREF

  va_start(argList, pszFormat);
  memset(pszDest, 0, 0x200uLL);
  return RtlStringCbVPrintfW(pszDest, 0x200uLL, pszFormat, argList);
}
