/*
 * XREFs of ATL::_dynamic_initializer_for__g_strheap__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int ATL::_dynamic_initializer_for__g_strheap__()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_1804DD250 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_1804DD248 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for__g_strheap__);
}
