/*
 * XREFs of __scrt_fastfail
 * Callers:
 *     __scrt_initialize_onexit_tables
 *     __scrt_initialize_thread_safe_statics
 *     dllmain_crt_process_attach
 *     dllmain_crt_process_detach
 * Callees:
 *     <none>
 */

void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}
