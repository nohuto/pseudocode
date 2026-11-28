/*
 * XREFs of SetEvent @ 0x1800546A0
 * Callers:
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x18002FCF0 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18006A900 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
