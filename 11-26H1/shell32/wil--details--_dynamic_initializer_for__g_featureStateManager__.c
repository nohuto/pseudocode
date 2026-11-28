/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18019B400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_180721D80, 0, 0);
  qword_180721DC8 = 0LL;
  xmmword_180721DA8 = 0LL;
  xmmword_180721DB8 = 0LL;
  InitializeCriticalSectionEx(&stru_180721DD0, 0, 0);
  qword_180721E38 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180721DF8 = 0LL;
  xmmword_180721E08 = 0LL;
  xmmword_180721E18 = 0LL;
  xmmword_180721E28 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
