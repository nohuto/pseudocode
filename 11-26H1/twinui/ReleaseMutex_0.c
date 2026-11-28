/*
 * XREFs of ReleaseMutex_0 @ 0x180107577
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x18037A22C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
