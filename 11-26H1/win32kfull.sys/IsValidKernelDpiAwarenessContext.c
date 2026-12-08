/*
 * XREFs of IsValidKernelDpiAwarenessContext
 * Callers:
 *     NtUserTransformPoint
 *     NtUserTransformRect
 * Callees:
 *     IsDpiValidPlateau
 */

_BOOL8 __fastcall IsValidKernelDpiAwarenessContext(int a1, __int64 a2)
{
  unsigned int v2; // ecx

  v2 = a1 & 0x7FFFFFFF;
  if ( v2 == 34 || v2 == 24592 || v2 == 1073766416 || v2 == 18 )
  {
    return 1LL;
  }
  if ( (v2 & 0xFFFE00FF) == 0x11 )
  {
    return IsDpiValidPlateau((v2 >> 8) & 0x1FF, a2);
  }
  return 0LL;
}
