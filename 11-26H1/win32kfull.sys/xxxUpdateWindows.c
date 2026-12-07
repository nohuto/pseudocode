/*
 * XREFs of xxxUpdateWindows
 * Callers:
 *     NtUserUpdateWindows
 *     xxxSetLayeredWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 */

__int64 __fastcall xxxUpdateWindows(struct tagTHREADINFO **a1, HRGN a2)
{
  struct tagTHREADINFO *v5; // rax

  if ( !*((_QWORD *)PtiCurrent() + 61)
    || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0 )
  {
    v5 = PtiCurrent();
    xxxUpdateThreadsWindows(v5, a1, a2);
  }
  return 1LL;
}
