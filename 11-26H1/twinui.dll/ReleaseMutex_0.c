/*
 * XREFs of ReleaseMutex_0
 * Callers:
 *     IsDirectXAppRunningFullScreen
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
