/*
 * XREFs of __scrt_dllmain_before_initialize_c @ 0x1802AAAD8
 * Callers:
 *     dllmain_crt_process_attach @ 0x1802AA628 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

__int64 _scrt_dllmain_before_initialize_c()
{
  return _scrt_initialize_onexit_tables(0LL);
}
