/*
 * XREFs of SHDuplicateHandle @ 0x180529E0C
 * Callers:
 *     ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x180514510 (-GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetCurrentProcess_0 @ 0x18013B48E (GetCurrentProcess_0.c)
 *     DuplicateHandle_0 @ 0x18013BF32 (DuplicateHandle_0.c)
 */

__int64 __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess_0; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess_0 = GetCurrentProcess_0();
    v4 = 0;
    if ( !DuplicateHandle_0(CurrentProcess_0, hSourceHandle, CurrentProcess_0, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
