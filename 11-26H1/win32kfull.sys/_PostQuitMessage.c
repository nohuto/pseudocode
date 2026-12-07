/*
 * XREFs of _PostQuitMessage
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     NtUserPostQuitMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IPostQuitMessage
 */

__int64 __fastcall PostQuitMessage(int a1)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  return IPostQuitMessage((__int64)v2, a1);
}
