/*
 * XREFs of SHDuplicateHandle
 * Callers:
 *     NotifyLinkTrackingServiceOfMove
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  signed int result; // eax
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  result = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
