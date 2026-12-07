/*
 * XREFs of _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ
 */

CBacklightController *__fastcall InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>((CBacklightController **)(*(_QWORD *)(a2 + 48) + 16LL));
}
