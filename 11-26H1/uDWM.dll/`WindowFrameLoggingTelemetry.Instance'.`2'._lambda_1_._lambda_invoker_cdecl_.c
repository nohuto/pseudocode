/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@WindowFrameLoggingTelemetry@@KAPEAV3@XZ@SA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z
 */

void __fastcall `WindowFrameLoggingTelemetry::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_()
{
  BOOL v0; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper, 1u, &v0, (LPVOID *)&v1) )
  {
    if ( !v0 )
    {
      wil::TraceLoggingProvider::`vector deleting destructor'(v1, 0);
    }
  }
}
