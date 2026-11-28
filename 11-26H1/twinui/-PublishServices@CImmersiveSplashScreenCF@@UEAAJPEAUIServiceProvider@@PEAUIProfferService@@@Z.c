/*
 * XREFs of ?PublishServices@CImmersiveSplashScreenCF@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800BFDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSplashScreenCF::PublishServices(
        CImmersiveSplashScreenCF *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return CoRegisterClassObject(&CLSID_ImmersiveSplashScreen, (LPUNKNOWN)this - 1, 4u, 1u, (LPDWORD)this + 6);
}
