/*
 * XREFs of WaitForSingleObject_0 @ 0x18013BC1E
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18051A90C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18051A97C (IsDirectXAppRunningFullScreen.c)
 *     HrWaitForSingleObject @ 0x18051DC64 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
