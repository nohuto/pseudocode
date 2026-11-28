/*
 * XREFs of ReleaseMutex_0 @ 0x18013CAB2
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18051A90C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18051A97C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
