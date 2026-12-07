/*
 * XREFs of ??_EMiniportDevicePnPEventNotify@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportDevicePnPEventNotify@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportDevicePnPEventNotify::`vector deleting destructor'(
        LARGE_INTEGER *this,
        char a2)
{
  AzTelemetry::MiniportDevicePnPEventNotify::~MiniportDevicePnPEventNotify(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
