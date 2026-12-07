/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ
 * Callers:
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z
 *     _std::call_once__lambda_aedaab339d8e0eb587b5cf9f184a02cf____::_1_::dtor$0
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
