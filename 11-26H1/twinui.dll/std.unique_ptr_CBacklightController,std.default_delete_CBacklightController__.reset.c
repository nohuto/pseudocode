/*
 * XREFs of ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z
 * Callers:
 *     ??1InputGlobalToolHandler@@QEAA@XZ
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z
 */

CBacklightController *__fastcall std::unique_ptr<CBacklightController>::reset(
        CBacklightController **a1,
        CBacklightController *a2)
{
  CBacklightController *result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
  {
    return CBacklightController::`scalar deleting destructor'(result);
  }
  return result;
}
