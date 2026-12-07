/*
 * XREFs of __scrt_uninitialize_thread_safe_statics
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18092C928);
  if ( hHandle )
  {
    CloseHandle(hHandle);
  }
}
