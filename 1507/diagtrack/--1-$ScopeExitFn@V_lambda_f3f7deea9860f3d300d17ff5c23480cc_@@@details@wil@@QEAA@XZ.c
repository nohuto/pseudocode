/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f3f7deea9860f3d300d17ff5c23480cc_@@@details@wil@@QEAA@XZ @ 0x18003A0CC
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$1 @ 0x1800E223F (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator() @ 0x180039F20 (_lambda_f3f7deea9860f3d300d17ff5c23480cc_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_f3f7deea9860f3d300d17ff5c23480cc_>::~ScopeExitFn<_lambda_f3f7deea9860f3d300d17ff5c23480cc_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator()(a1);
  }
}
