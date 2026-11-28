/*
 * XREFs of wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_&)_::operator() @ 0x18035FF80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z @ 0x180014D84 (-TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl_bool_const____::operator()(
        __int64 a1,
        char *a2)
{
  __int64 v4; // rcx
  TabletModeControllerTelemetry *v5; // rcx
  __int64 v6; // rcx
  char result; // al

  if ( TabletModeControllerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v4,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletPostureWnfEventRaised_(v5, *a2);
  }
  v6 = *(_QWORD *)(a1 + 8);
  result = *a2;
  if ( *(_BYTE *)(v6 + 796) != *a2 )
    *(_BYTE *)(v6 + 796) = result;
  return result;
}
