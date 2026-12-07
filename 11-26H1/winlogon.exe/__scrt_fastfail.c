/*
 * XREFs of __scrt_fastfail
 * Callers:
 *     __scrt_common_main_seh
 *     __scrt_initialize_onexit_tables
 *     __scrt_initialize_thread_safe_statics
 *     pre_c_initialization
 * Callees:
 *     <none>
 */

void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}
