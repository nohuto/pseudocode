/*
 * XREFs of __scrt_dllmain_crt_thread_detach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char __fastcall _scrt_dllmain_crt_thread_detach(__int64 a1)
{
  __int64 v1; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(a1);
  _scrt_stub_for_acrt_uninitialize_critical(v1);
  return 1;
}
