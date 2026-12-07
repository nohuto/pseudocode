/*
 * XREFs of ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleHungWindow
 *     NtUserQueryWindow
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     PsW32ScreenSaver_Show
 * Callees:
 *     ?IsPumpingInputMsgs@@YA_NPEBUtagWND@@@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 */

bool __fastcall IsHungWindow(const struct tagTHREADINFO **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  return IsThreadHung(a1[2], a2, a3, a4) || IsPumpingInputMsgs((const struct tagWND *)a1, v5, v6, v7) == 0;
}
