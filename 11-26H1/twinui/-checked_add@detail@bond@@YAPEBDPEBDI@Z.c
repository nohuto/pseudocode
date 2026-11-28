/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x180244B08
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x180238E04 (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x1801FEA98 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 */

const char *__fastcall bond::detail::checked_add(unsigned __int64 this, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( ~(unsigned __int64)(unsigned int)a2 < this )
  {
    std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "Offset caused pointer to overflow");
    throw (std::overflow_error *)pExceptionObject;
  }
  return (const char *)((unsigned int)a2 + this);
}
