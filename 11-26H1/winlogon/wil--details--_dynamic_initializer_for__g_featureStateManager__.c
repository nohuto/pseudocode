/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1400413A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_1400DD948, 0, 0);
  qword_1400DD990 = 0LL;
  xmmword_1400DD970 = 0LL;
  xmmword_1400DD980 = 0LL;
  InitializeCriticalSectionEx(&stru_1400DD998, 0, 0);
  qword_1400DDA00 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1400DD9C0 = 0LL;
  xmmword_1400DD9D0 = 0LL;
  xmmword_1400DD9E0 = 0LL;
  xmmword_1400DD9F0 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
