/*
 * XREFs of __scrt_fastfail @ 0x140056160
 * Callers:
 *     pre_c_initialization @ 0x140055750 (pre_c_initialization.c)
 *     __scrt_common_main_seh @ 0x140055840 (__scrt_common_main_seh.c)
 *     __scrt_initialize_onexit_tables @ 0x140055A94 (__scrt_initialize_onexit_tables.c)
 *     __scrt_initialize_thread_safe_statics @ 0x140055CA0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     <none>
 */

void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}
