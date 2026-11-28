/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1802458E0
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800CEDA0 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180245900 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$0 @ 0x1803C5335 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180245C08 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(
        CBacklightController **a1,
        unsigned int a2)
{
  CBacklightController *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CBacklightController::`scalar deleting destructor'(v2, a2);
  return result;
}
