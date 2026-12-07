/*
 * XREFs of ?SetInjector@LLHookDispatchUIPIState@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall LLHookDispatchUIPIState::SetInjector(LLHookDispatchUIPIState *this)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)PtiCurrent() + 57);
  *(_QWORD *)this = *(_QWORD *)(v2 + 304);
  *((_DWORD *)this + 2) = *(_DWORD *)(v2 + 312);
}
