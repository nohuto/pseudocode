/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x18030F17C
 * Callers:
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z @ 0x18030DD48 (--$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z @ 0x18030DDD4 (--$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     _std::call_once__lambda_aedaab339d8e0eb587b5cf9f184a02cf____::_1_::dtor$0 @ 0x1805D4509 (_std--call_once__lambda_aedaab339d8e0eb587b5cf9f184a02cf____--_1_--dtor$0.c)
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort @ 0x1802AA498 (__std_init_once_link_alternate_names_and_abort.c)
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    _std_init_once_link_alternate_names_and_abort();
}
