/*
 * XREFs of IDebugOutput_WriteLine @ 0x180502FE8
 * Callers:
 *     ??1CDumpObject@@QEAA@XZ @ 0x180266B1C (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180268218 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802CA820 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180019374 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IDebugOutput_WriteLine(__int64 a1, const unsigned __int16 *a2, ...)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  result = StringCchVPrintfW(v4, 260LL, a2, va);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  return result;
}
