/*
 * XREFs of __scrt_fastfail @ 0x1802AB850
 * Callers:
 *     dllmain_crt_process_attach @ 0x1802AA628 (dllmain_crt_process_attach.c)
 *     dllmain_crt_process_detach @ 0x1802AA728 (dllmain_crt_process_detach.c)
 *     __scrt_initialize_onexit_tables @ 0x1802AAC18 (__scrt_initialize_onexit_tables.c)
 *     __scrt_initialize_thread_safe_statics @ 0x1802AAEE0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     <none>
 */

void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}
