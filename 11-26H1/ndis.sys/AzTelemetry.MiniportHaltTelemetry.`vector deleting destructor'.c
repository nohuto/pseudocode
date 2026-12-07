/*
 * XREFs of ??_EMiniportHaltTelemetry@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportHaltTelemetry@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportHaltTelemetry::`vector deleting destructor'(
        LARGE_INTEGER *this,
        char a2)
{
  AzTelemetry::MiniportHaltTelemetry::~MiniportHaltTelemetry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
