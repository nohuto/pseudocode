/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??_E?$DriverCallbackBase@U_NDIS_M_DRIVER_BLOCK@@X@Details@AzTelemetry@@UEAAPEAXI@Z
 *     ??_EMiniportDevicePnPEventNotify@AzTelemetry@@UEAAPEAXI@Z
 *     ??_EMiniportFilterResourceRequirements@AzTelemetry@@UEAAPEAXI@Z
 *     ??_EMiniportHaltTelemetry@AzTelemetry@@UEAAPEAXI@Z
 *     ??_ETriageData@@UEAAPEAXI@Z
 *     ??_G?$ObjectTriageData@U_NDIS_COMMON_OPEN_BLOCK@@@@UEAAPEAXI@Z
 *     ??_GMiniportAddDeviceTelemetry@AzTelemetry@@UEAAPEAXI@Z
 *     ??_GMiniportDriverUnload@AzTelemetry@@UEAAPEAXI@Z
 *     ??_GMiniportRemoveDeviceTelemetry@AzTelemetry@@UEAAPEAXI@Z
 *     ??_GMiniportStartDevice@AzTelemetry@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
