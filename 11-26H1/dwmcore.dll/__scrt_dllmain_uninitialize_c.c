/*
 * XREFs of __scrt_dllmain_uninitialize_c
 * Callers:
 *     dllmain_crt_process_detach
 * Callees:
 *     __scrt_is_ucrt_dll_in_use
 *     __scrt_stub_for_is_c_termination_complete
 *     _cexit_0
 *     _execute_onexit_table_0
 */

void _scrt_dllmain_uninitialize_c()
{
  if ( _scrt_is_ucrt_dll_in_use() )
  {
    execute_onexit_table_0(&Table);
  }
  else if ( !(unsigned int)_scrt_stub_for_is_c_termination_complete() )
  {
    cexit_0();
  }
}
