/*
 * XREFs of _RTC_Terminate
 * Callers:
 *     dllmain_crt_process_detach
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __cdecl RTC_Terminate()
{
  void (**i)(void); // rbx

  for ( i = &_rtc_tzz; i < &_rtc_tzz; ++i )
  {
    if ( *i )
    {
      (*i)();
    }
  }
}
