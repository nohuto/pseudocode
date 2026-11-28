/*
 * XREFs of ?IsValidDesktopWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x180578800
 * Callers:
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1805787BC (-IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopFullscreenHelpers::IsValidDesktopWindow(DesktopFullscreenHelpers *this, HWND a2)
{
  __int64 result; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !(unsigned int)GetWindowBand(this, &v3) )
    return 0LL;
  result = 1LL;
  if ( v3 != 1 )
    return 0LL;
  return result;
}
