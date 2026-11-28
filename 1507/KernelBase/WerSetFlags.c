/*
 * XREFs of WerSetFlags @ 0x18006E730
 * Callers:
 *     <none>
 * Callees:
 *     IsWerGetFlagsWorkerPresent @ 0x1800772D8 (IsWerGetFlagsWorkerPresent.c)
 */

HRESULT __stdcall WerSetFlags(DWORD dwFlags)
{
  if ( (unsigned __int8)IsWerGetFlagsWorkerPresent() )
    return WerSetFlagsWorker(dwFlags);
  else
    return -2147467263;
}
