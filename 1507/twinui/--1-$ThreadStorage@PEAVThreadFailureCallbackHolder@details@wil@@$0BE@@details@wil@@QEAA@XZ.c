/*
 * XREFs of ??1?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAA@XZ @ 0x180139AC0
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x180167600 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

char *wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::~ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>()
{
  char *v0; // rbx
  _QWORD *v1; // rdi
  void *v2; // rcx
  char *result; // rax

  v0 = (char *)wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *(_QWORD **)v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (_QWORD *)v1[2];
      free(v2);
    }
    *(_QWORD *)v0 = 0LL;
    result = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized;
    v0 += 8;
  }
  while ( v0 != &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized );
  return result;
}
