/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ
 * Callers:
 *     ??$?0VInputDialMenuStateModel@@$0A@@?$shared_ptr@VInputDialMenuStateModel@@@std@@QEAA@AEBV?$weak_ptr@VInputDialMenuStateModel@@@1@@Z
 * Callees:
 *     ??0bad_weak_ptr@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_weak_ptr::bad_weak_ptr((std::bad_weak_ptr *)pExceptionObject);
  throw (std::bad_weak_ptr *)pExceptionObject;
}
