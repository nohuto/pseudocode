/*
 * XREFs of ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18033E090
 * Callers:
 *     ??1CDumpObject@@QEAA@XZ @ 0x180331F84 (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18033E2B4 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18015F61C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 IDebugOutput_WriteLine(struct IDebugOutput *a1, const unsigned __int16 *a2, ...)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  result = StringCchVPrintfW(v4, 0x104uLL, a2, va);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IDebugOutput *, unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  return result;
}
