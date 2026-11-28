/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x180237854
 * Callers:
 *     ??$?0VInputDialMenuStateModel@@$0A@@?$shared_ptr@VInputDialMenuStateModel@@@std@@QEAA@AEBV?$weak_ptr@VInputDialMenuStateModel@@@1@@Z @ 0x180231DCC (--$-0VInputDialMenuStateModel@@$0A@@-$shared_ptr@VInputDialMenuStateModel@@@std@@QEAA@AEBV-$weak.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0bad_weak_ptr@std@@QEAA@XZ @ 0x180232A10 (--0bad_weak_ptr@std@@QEAA@XZ.c)
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_weak_ptr::bad_weak_ptr((std::bad_weak_ptr *)pExceptionObject);
  throw (std::bad_weak_ptr *)pExceptionObject;
}
