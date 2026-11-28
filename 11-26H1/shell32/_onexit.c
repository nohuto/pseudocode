/*
 * XREFs of _onexit @ 0x1802AADAC
 * Callers:
 *     atexit @ 0x1802AADEC (atexit.c)
 * Callees:
 *     _crt_atexit @ 0x1802AB9E6 (_crt_atexit.c)
 *     _o__register_onexit_function_0 @ 0x1802ABA3C (_o__register_onexit_function_0.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (*v3)(void); // rdx

  if ( Table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&Table, Func);
  v3 = 0LL;
  if ( !v2 )
    return Func;
  return v3;
}
