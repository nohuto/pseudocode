/*
 * XREFs of _onexit @ 0x1800AAAD0
 * Callers:
 *     atexit @ 0x1800AAB40 (atexit.c)
 * Callees:
 *     sub_1800648A0 @ 0x1800648A0 (sub_1800648A0.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))sub_1800648A0(Func, (__int64)&_dllonexit_data);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
