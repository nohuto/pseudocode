/*
 * XREFs of ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800CEF60
 * Callers:
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180245900 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180245C08 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 */

CBacklightController *__fastcall std::unique_ptr<CBacklightController>::reset(
        CBacklightController **a1,
        CBacklightController *a2)
{
  CBacklightController *result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return (CBacklightController *)CBacklightController::`scalar deleting destructor'(result, (unsigned int)a2);
  return result;
}
