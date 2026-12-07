/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ
 * Callers:
 *     ??$call_once@V_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@@Z
 *     __anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy_::_1_::dtor$0
 *     _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 *     _std::call_once__lambda_e35956ba6a8ff235f94dfb0bc6bc2b98____::_1_::dtor$0
 *     std::call_once__lambda_1fd5895d65a23046ba300a0245a9d2da___
 *     std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 *     std::call_once__lambda_b845a5ef8d523a7a273348395baf5ff1___
 *     std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 *     std::call_once__lambda_f5c7a19be5cc201203fc8ae0f408e847___
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
  {
    _std_init_once_link_alternate_names_and_abort();
  }
}
