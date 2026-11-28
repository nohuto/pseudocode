/*
 * XREFs of InitOnceExecuteOnce_0 @ 0x18013BF12
 * Callers:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051B9DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce_0(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
