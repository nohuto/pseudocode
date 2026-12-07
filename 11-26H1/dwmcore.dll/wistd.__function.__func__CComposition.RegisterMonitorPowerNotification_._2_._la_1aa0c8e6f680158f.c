/*
 * XREFs of wistd::__function::__func__CComposition::RegisterMonitorPowerNotification_::_2_::_lambda_1__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateConnectedStandbyState@CComposition@@IEAAXW4ConnectedStandbyState@@@Z
 */

ULONG __fastcall wistd::__function::__func__CComposition::RegisterMonitorPowerNotification_::_2_::_lambda_1__void___cdecl_void__::operator()(
        __int64 a1)
{
  ULONG result; // eax

  if ( g_pComposition )
  {
    return CComposition::UpdateConnectedStandbyState(a1, 0xFFFFFFFF);
  }
  return result;
}
