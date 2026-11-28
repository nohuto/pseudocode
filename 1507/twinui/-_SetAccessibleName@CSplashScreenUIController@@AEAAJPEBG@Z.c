/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180014E48
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x1800151F0 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(DirectUI::Element **this, const unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rdi
  unsigned int v4; // ebx

  if ( this[8] )
  {
    v3 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hInstance, 9002LL, a2);
    LocalFree(0LL);
    if ( v3 )
      v4 = DirectUI::Element::SetAccName(this[8], v3);
    else
      v4 = -2147467259;
    LocalFree(v3);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
