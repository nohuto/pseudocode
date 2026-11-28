/*
 * XREFs of ??$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z @ 0x180084570
 * Callers:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCv6s_HeapAllocArray<unsigned short>(
        void *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  LPVOID v5; // rax

  *a5 = 0LL;
  if ( !is_mul_ok(2uLL, a4) )
    return 2147942934LL;
  v5 = HeapAlloc(a1, (2 * (unsigned __int128)a4) >> 64, 2 * a4);
  if ( !v5 )
    return 2147942414LL;
  *a5 = v5;
  return 0LL;
}
