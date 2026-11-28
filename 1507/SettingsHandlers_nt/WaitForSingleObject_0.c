/*
 * XREFs of WaitForSingleObject_0 @ 0x18000D95C
 * Callers:
 *     HrWaitForSingleObject @ 0x1801EECEC (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
