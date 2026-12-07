/*
 * XREFs of ?IncrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ
 * Callers:
 *     ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SAJPEAUIAsyncFireCompletion@23@@Z
 * Callees:
 *     __dyn_tls_on_demand_init
 */

void Windows::Internal::ComTaskPool::IncrementThreadRecursionDepth(void)
{
  __int64 v0; // rbx

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( !*(_BYTE *)(v0 + 20) )
  {
    _dyn_tls_on_demand_init();
  }
  ++*(_DWORD *)(v0 + 304);
}
