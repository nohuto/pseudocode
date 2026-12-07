/*
 * XREFs of ??_GMiniportStartDevice@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportStartDevice@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportStartDevice::`scalar deleting destructor'(LARGE_INTEGER *this, char a2)
{
  AzTelemetry::MiniportStartDevice::~MiniportStartDevice(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
