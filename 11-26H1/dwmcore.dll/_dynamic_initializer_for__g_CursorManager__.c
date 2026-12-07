/*
 * XREFs of _dynamic_initializer_for__g_CursorManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__g_CursorManager__()
{
  _QWORD *v0; // rax

  InitializeCriticalSection(&g_CursorManager);
  xmmword_1803F9900 = 0LL;
  v0 = std::_Allocate<16,std::_Default_allocate_traits>(0x30uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  *(_QWORD *)&xmmword_1803F9900 = v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_CursorManager__);
}
