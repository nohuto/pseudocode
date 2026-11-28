/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@wil@@QEAA@XZ @ 0x18008CD48
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1800E9526 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator() @ 0x18008983C (_lambda_c3c56865c15f372e3bcc21ef276bc06b_--operator().c)
 */

PEVENT_TRACE_PROPERTIES __fastcall wil::details::ScopeExitFn<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>::~ScopeExitFn<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>(
        __int64 a1)
{
  PEVENT_TRACE_PROPERTIES result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator()((PEVENT_TRACE_PROPERTIES *)a1);
  }
  return result;
}
