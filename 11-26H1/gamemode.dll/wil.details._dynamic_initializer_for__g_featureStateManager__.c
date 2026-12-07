/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  qword_18001A0D8 = 0LL;
  xmmword_18001A0B8 = 0LL;
  xmmword_18001A0C8 = 0LL;
  InitializeCriticalSectionEx(&stru_18001A0E0, 0, 0);
  qword_18001A148 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18001A108 = 0LL;
  xmmword_18001A118 = 0LL;
  xmmword_18001A128 = 0LL;
  xmmword_18001A138 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
