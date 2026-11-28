/*
 * XREFs of ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x18012D5F4
 * Callers:
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCv6s_HeapReallocArray<void *>(
        void *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  SIZE_T v6; // rax
  LPVOID v7; // rax

  v6 = 8 * a5;
  if ( !is_mul_ok(8uLL, a5) )
    return 2147942934LL;
  if ( a3 )
    v7 = HeapReAlloc(a1, 8u, a3, v6);
  else
    v7 = HeapAlloc(a1, 8u, v6);
  if ( !v7 )
    return 2147942414LL;
  *a6 = v7;
  return 0LL;
}
