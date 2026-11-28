/*
 * XREFs of ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x1800E9950
 * Callers:
 *     _DPA_MergeSort @ 0x1800E97D0 (_DPA_MergeSort.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCv6s_HeapAllocArray<void *>(void *a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  LPVOID v5; // rax

  *a5 = 0LL;
  if ( !is_mul_ok(8uLL, a4) )
    return 2147942934LL;
  v5 = HeapAlloc(a1, 8u, 8 * a4);
  if ( !v5 )
    return 2147942414LL;
  *a5 = v5;
  return 0LL;
}
