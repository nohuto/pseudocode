/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x1802AAFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1807249F0);
  if ( hHandle )
    CloseHandle(hHandle);
}
