/*
 * XREFs of _dynamic_initializer_for__g_DDisplayManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__g_DDisplayManager__()
{
  _QWORD *v0; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits>(0x30uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1803F9A40 = (__int64)v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DDisplayManager__);
}
