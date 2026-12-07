/*
 * XREFs of ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ
 * Callers:
 *     ??1CDumpObject@@QEAA@XZ
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 IDebugOutput_WriteLine(struct IDebugOutput *a1, const unsigned __int16 *a2, ...)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  result = StringCchVPrintfW(v4, 0x104uLL, a2, va);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(struct IDebugOutput *, unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  }
  return result;
}
