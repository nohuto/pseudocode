/*
 * XREFs of ?CreateHostWindow@CImmersiveLauncherApps@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x18028DC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::CreateHostWindow(
        CImmersiveLauncherApps *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        int a7)
{
  return CreateWindowInBand(a2, a3, a4, a5, a6, a7);
}
