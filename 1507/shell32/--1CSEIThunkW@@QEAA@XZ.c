/*
 * XREFs of ??1CSEIThunkW@@QEAA@XZ @ 0x180201DB4
 * Callers:
 *     ShellExecuteExA @ 0x180203170 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x180203250 (WOWShellExecute.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkW::~CSEIThunkW(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
