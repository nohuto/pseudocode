/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___
 *     WPP_SF_q
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke(
        __int64 a1)
{
  CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___(*(_QWORD *)(a1 + 16));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control[2].Logger,
      0x18u,
      &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
