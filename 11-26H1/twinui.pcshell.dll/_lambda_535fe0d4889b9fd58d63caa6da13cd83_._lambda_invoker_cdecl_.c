/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_535fe0d4889b9fd58d63caa6da13cd83_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?fire_immediately@signal_awaiter@impl@winrt@@AEAAXXZ
 */

void __fastcall _lambda_535fe0d4889b9fd58d63caa6da13cd83_::_lambda_invoker_cdecl_(void *a1)
{
  if ( _InterlockedExchange((volatile __int32 *)a1 + 12, 2) == 1 )
  {
    winrt::impl::signal_awaiter::fire_immediately((PTP_WAIT *)a1);
  }
}
