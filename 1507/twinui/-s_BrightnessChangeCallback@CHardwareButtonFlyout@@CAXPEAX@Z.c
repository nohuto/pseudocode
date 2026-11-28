/*
 * XREFs of ?s_BrightnessChangeCallback@CHardwareButtonFlyout@@CAXPEAX@Z @ 0x1805075F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::s_BrightnessChangeCallback(HWND a1)
{
  if ( a1 )
    PostMessageW(a1, 0x40Bu, 0LL, 0LL);
}
