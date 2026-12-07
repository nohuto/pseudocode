/*
 * XREFs of ??_GMiniportRemoveDeviceTelemetry@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportRemoveDeviceTelemetry@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportRemoveDeviceTelemetry::`scalar deleting destructor'(
        LARGE_INTEGER *this,
        char a2)
{
  AzTelemetry::MiniportRemoveDeviceTelemetry::~MiniportRemoveDeviceTelemetry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
