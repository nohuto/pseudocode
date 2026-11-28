/*
 * XREFs of InitOnceExecuteOnce_0 @ 0x1802AC4E2
 * Callers:
 *     IsExplorerWindow @ 0x1801785A0 (IsExplorerWindow.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce_0(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
