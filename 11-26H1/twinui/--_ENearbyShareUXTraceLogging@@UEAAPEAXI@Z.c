/*
 * XREFs of ??_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z @ 0x180111B30
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CA@XZ @ 0x180170DC0 (-_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_@@CA@XZ @ 0x1801F0D20 (-_lambda_invoker_cdecl_@_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CA@XZ @ 0x18024CDE0 (-_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CA@XZ @ 0x18031B410 (-_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CA@XZ @ 0x18035F2F0 (-_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180111838 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

NearbyShareUXTraceLogging *__fastcall NearbyShareUXTraceLogging::`vector deleting destructor'(
        NearbyShareUXTraceLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
