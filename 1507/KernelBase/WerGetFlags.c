/*
 * XREFs of WerGetFlags @ 0x18006F060
 * Callers:
 *     <none>
 * Callees:
 *     IsWerGetFlagsWorkerPresent @ 0x1800772D8 (IsWerGetFlagsWorkerPresent.c)
 */

HRESULT __stdcall WerGetFlags(HANDLE hProcess, PDWORD pdwFlags)
{
  if ( (unsigned __int8)IsWerGetFlagsWorkerPresent() )
    return WerGetFlagsWorker(hProcess, pdwFlags);
  else
    return -2147467263;
}
