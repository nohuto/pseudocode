/*
 * XREFs of SHDuplicateHandle @ 0x1800E5B5C
 * Callers:
 *     NotifyLinkTrackingServiceOfMove @ 0x1800E59BC (NotifyLinkTrackingServiceOfMove.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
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
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
