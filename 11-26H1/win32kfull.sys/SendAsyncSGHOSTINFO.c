/*
 * XREFs of ?SendAsyncSGHOSTINFO@@YAHQEAU_GHOSTINFO@@@Z
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     NtUserRegisterErrorReportingDialog
 * Callees:
 *     DwmAsyncSignalGhost
 */

_BOOL8 __fastcall SendAsyncSGHOSTINFO(struct _GHOSTINFO *const a1, __int64 a2)
{
  void *v3; // rax

  v3 = (void *)ReferenceDwmApiPort(a1, a2);
  return (int)DwmAsyncSignalGhost(v3, (__int128 *)a1) >= 0;
}
