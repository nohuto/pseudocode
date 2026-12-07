/*
 * XREFs of IsValidKernelDpiAwarenessContext
 * Callers:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     NtUserSetProcessDpiAwarenessContext
 * Callees:
 *     IsDpiValidPlateau
 */

_BOOL8 __fastcall IsValidKernelDpiAwarenessContext(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ecx

  v3 = a1 & 0x7FFFFFFF;
  if ( v3 == 34 || v3 == 24592 || v3 == 1073766416 || v3 == 18 )
  {
    return 1LL;
  }
  if ( (v3 & 0xFFFE00FF) == 0x11 )
  {
    return IsDpiValidPlateau((v3 >> 8) & 0x1FF, a2, a3);
  }
  return 0LL;
}
