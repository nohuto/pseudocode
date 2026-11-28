/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x140055D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1400DFE28);
  if ( hHandle )
    CloseHandle(hHandle);
}
