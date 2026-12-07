/*
 * XREFs of DpiAcpiDockEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcpiCallAcpiEventHandler
 */

__int64 __fastcall DpiAcpiDockEventCallback(PVOID NotificationStructure, PVOID Context)
{
  return DpiAcpiCallAcpiEventHandler(Context, 3, 0x77u, 0LL);
}
