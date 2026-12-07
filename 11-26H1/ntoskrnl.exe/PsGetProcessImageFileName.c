/*
 * XREFs of PsGetProcessImageFileName
 * Callers:
 *     CmLoadAppKey
 *     NtCreateIoRing
 *     ObCheckRefTraceProcess
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopDiagTraceExecutePowerAction
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessImageFileName(__int64 a1)
{
  return a1 + 824;
}
