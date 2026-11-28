/*
 * XREFs of WluiShutdown @ 0x140035B98
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x140035BEC (WluiAbort.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140035CD8 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400E1140);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400E1140);
  return v0;
}
