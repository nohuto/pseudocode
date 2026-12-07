/*
 * XREFs of ?_Throw_bad_cast@std@@YAXXZ
 * Callers:
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 * Callees:
 *     ??0bad_cast@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_cast(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_cast::bad_cast((std::bad_cast *)pExceptionObject);
  throw (std::bad_cast *)pExceptionObject;
}
