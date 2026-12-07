/*
 * XREFs of ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@WindowFrameLoggingTelemetry@@KAPEAV3@XZ@SA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_7c6f95392d1fa211f578d6d8eb47d107_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

wil::TraceLoggingProvider *__fastcall wil::TraceLoggingProvider::`vector deleting destructor'(
        wil::TraceLoggingProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
