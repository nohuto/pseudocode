/*
 * XREFs of ??_GInputTraceLogging@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

InputTraceLogging *__fastcall InputTraceLogging::`scalar deleting destructor'(InputTraceLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
