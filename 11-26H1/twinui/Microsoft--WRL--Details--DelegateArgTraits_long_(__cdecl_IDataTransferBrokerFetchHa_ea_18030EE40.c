/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke @ 0x18030EE40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1802FFC6C (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___ @ 0x18030D2C0 (CSafeElementProxy--InvokeAsync__lambda_374094020595449f119ac3ad801d117f___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke(
        __int64 a1)
{
  CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___(*(_QWORD *)(a1 + 16));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
