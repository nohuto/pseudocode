/*
 * XREFs of __scrt_get_dyn_tls_init_callback @ 0x1802AB840
 * Callers:
 *     dllmain_crt_process_attach @ 0x1802AA628 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}
