/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z
 *     __security_check_cookie
 */

unsigned int _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  result = __std_init_once_begin_initialize(
             &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
    {
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
    }
  }
  return result;
}
