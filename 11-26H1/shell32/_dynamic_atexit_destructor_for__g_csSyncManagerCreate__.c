/*
 * XREFs of _dynamic_atexit_destructor_for__g_csSyncManagerCreate__ @ 0x18015AFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void dynamic_atexit_destructor_for__g_csSyncManagerCreate__()
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  fPending = 0;
  if ( __std_init_once_begin_initialize(&InitOnce, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&Parameter);
  byte_18072C310 = 1;
}
